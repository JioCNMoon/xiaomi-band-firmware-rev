// FUN_0c7a0666 @ 0xc7a0666  (thumb)

undefined4 FUN_0c7a0666(void)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  
  while (piVar1 = (int *)func_0x0c4c8810(), piVar1 != (int *)0x0) {
    if ((unaff_r5 == *piVar1) && (unaff_r6 == piVar1[1])) {
      unaff_r8 = 1;
      *(undefined1 *)(piVar1 + 2) = 1;
    }
  }
  return unaff_r8;
}


