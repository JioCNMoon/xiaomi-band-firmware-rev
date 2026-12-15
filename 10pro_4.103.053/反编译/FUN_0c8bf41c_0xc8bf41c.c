// FUN_0c8bf41c @ 0xc8bf41c  (thumb)

undefined4 FUN_0c8bf41c(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  piVar1 = (int *)FUN_0c8bd9a8(0x35,0xc8bf099);
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)(unaff_r4 + 0x14);
    *piVar1 = unaff_r4 + 0x10;
    piVar1[1] = iVar2;
    **(int **)(unaff_r4 + 0x14) = (int)piVar1;
    *(int **)(unaff_r4 + 0x14) = piVar1;
  }
  *(undefined1 *)(unaff_r6 + 0x23) = 1;
  return 0;
}


