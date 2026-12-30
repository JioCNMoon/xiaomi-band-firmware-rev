// FUN_0c861494 @ 0xc861494  (thumb)

void FUN_0c861494(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r8;
  
  iVar1 = func_0x0c4c8db0();
  *(undefined1 *)(iVar1 + unaff_r5) = 0;
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x16) = 0;
  FUN_0c86124c();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return;
}


