	.arch armv8-a
	.file	"tp3_ex1.c"
	.text
	.section	.rodata
	.align	3
.LC0:
	.string	"%d %d"
	.align	3
.LC1:
	.string	"Deux entiers : %d %d\n"
	.align	3
.LC2:
	.string	" %d + %d = %d\n"
	.align	3
.LC3:
	.string	" %d - %d = %d\n"
	.align	3
.LC4:
	.string	" %d * %d = %d\n"
	.align	3
.LC5:
	.string	" %d / %d = %d\n"
	.text
	.align	2
	.global	main
	.type	main, %function
main:
.LFB0:
	.cfi_startproc
	stp	x29, x30, [sp, -32]!
	.cfi_def_cfa_offset 32
	.cfi_offset 29, -32
	.cfi_offset 30, -24
	mov	x29, sp
	add	x1, sp, 24
	add	x0, sp, 28
	mov	x2, x1
	mov	x1, x0
	adrp	x0, .LC0
	add	x0, x0, :lo12:.LC0
	bl	__isoc99_scanf
	ldr	w0, [sp, 28]
	ldr	w1, [sp, 24]
	mov	w2, w1
	mov	w1, w0
	adrp	x0, .LC1
	add	x0, x0, :lo12:.LC1
	bl	printf
	ldr	w4, [sp, 28]
	ldr	w2, [sp, 24]
	ldr	w1, [sp, 28]
	ldr	w0, [sp, 24]
	add	w0, w1, w0
	mov	w3, w0
	mov	w1, w4
	adrp	x0, .LC2
	add	x0, x0, :lo12:.LC2
	bl	printf
	ldr	w4, [sp, 28]
	ldr	w2, [sp, 24]
	ldr	w1, [sp, 28]
	ldr	w0, [sp, 24]
	sub	w0, w1, w0
	mov	w3, w0
	mov	w1, w4
	adrp	x0, .LC3
	add	x0, x0, :lo12:.LC3
	bl	printf
	ldr	w4, [sp, 28]
	ldr	w2, [sp, 24]
	ldr	w1, [sp, 28]
	ldr	w0, [sp, 24]
	mul	w0, w1, w0
	mov	w3, w0
	mov	w1, w4
	adrp	x0, .LC4
	add	x0, x0, :lo12:.LC4
	bl	printf
	ldr	w4, [sp, 28]
	ldr	w2, [sp, 24]
	ldr	w1, [sp, 28]
	ldr	w0, [sp, 24]
	sdiv	w0, w1, w0
	mov	w3, w0
	mov	w1, w4
	adrp	x0, .LC5
	add	x0, x0, :lo12:.LC5
	bl	printf
	mov	w0, 0
	ldp	x29, x30, [sp], 32
	.cfi_restore 30
	.cfi_restore 29
	.cfi_def_cfa_offset 0
	ret
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.ident	"GCC: (Debian 14.2.0-19) 14.2.0"
	.section	.note.GNU-stack,"",@progbits
