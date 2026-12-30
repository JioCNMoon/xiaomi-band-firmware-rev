// FUN_0c86118c @ 0xc86118c  (thumb)

void FUN_0c86118c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r8;
  undefined2 unaff_r9;
  uint unaff_r10;
  
  uVar1 = FUN_0c689664(unaff_r10 & 0xfffffff0);
  *(uint *)(unaff_r4 + 4) = unaff_r10 & 0xfffffff0 | 1;
  *(int *)(unaff_r4 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  iVar2 = func_0x0c4c7d80(uVar1);
  *(undefined1 *)(iVar2 + unaff_r5) = 0;
  *(undefined2 *)(unaff_r4 + 0x10) = unaff_r9;
  *(undefined2 *)(unaff_r4 + 0x12) = unaff_r8;
  return;
}


