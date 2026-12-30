// FUN_0c86143c @ 0xc86143c  (thumb)

void FUN_0c86143c(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r7;
  undefined2 unaff_r8;
  uint uVar3;
  
  *(undefined2 *)(param_4 + 0xc) = param_2;
  uVar1 = func_0x0c4c85b0();
  if (uVar1 < 0xb) {
    *(char *)(unaff_r7 + 8) = (char)(uVar1 << 1);
    iVar2 = unaff_r7 + 9;
    if (uVar1 == 0) goto LAB_0c861454;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    *(uint *)(unaff_r7 + 8) = uVar3 | 1;
    *(uint *)(unaff_r7 + 0xc) = uVar1;
    *(int *)(unaff_r7 + 0x10) = iVar2;
  }
  iVar2 = func_0x0c4c8db0(iVar2);
LAB_0c861454:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x16) = 0;
  FUN_0c86124c();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return;
}


