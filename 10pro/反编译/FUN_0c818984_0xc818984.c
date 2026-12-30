// FUN_0c818984 @ 0xc818984  (thumb)

undefined4 FUN_0c818984(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar3 = param_1 + 0x10U & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    *(uint *)(unaff_r7 + 4) = uVar3 | 1;
    *(int *)(unaff_r7 + 8) = param_1;
    *(int *)(unaff_r7 + 0xc) = iVar2;
  }
  else {
    *(char *)(unaff_r7 + 4) = (char)(param_1 << 1);
    iVar2 = unaff_r7 + 5;
    if (param_1 == 0) goto LAB_0c818990;
  }
  iVar2 = func_0x0c4c7d80(iVar2);
LAB_0c818990:
  *(undefined1 *)(iVar2 + param_1) = 0;
  uVar1 = FUN_0c862430(unaff_r7 + 4);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    return uVar1;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return uVar1;
}


