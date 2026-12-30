// FUN_0c30e984 @ 0xc30e984  (thumb)

int FUN_0c30e984(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  int unaff_r8;
  undefined2 unaff_r9;
  int unaff_r10;
  int iVar6;
  int iVar7;
  char in_ZR;
  
  iVar6 = unaff_r10;
  if (in_ZR == '\0') {
    iVar6 = unaff_r10 * 2;
    unaff_r10 = FUN_0c689664(iVar6);
    param_1 = *(int *)(unaff_r6 + 0x38);
    unaff_r4 = *(int *)(unaff_r6 + 0x3c);
    param_2 = *(int *)(unaff_r6 + 0x40);
    iVar6 = iVar6 + unaff_r10;
  }
  iVar7 = unaff_r10 + unaff_r8;
  if (iVar7 != 0) {
    *(undefined2 *)(unaff_r10 + unaff_r8) = unaff_r9;
  }
  iVar5 = iVar7 + 2;
  iVar3 = iVar7;
  iVar2 = unaff_r4;
  if (unaff_r4 != param_1) {
    do {
      iVar4 = iVar2;
      *(undefined2 *)(iVar3 + -2) = *(undefined2 *)(iVar4 + -2);
      iVar3 = iVar3 + -2;
      iVar2 = iVar4 + -2;
    } while (param_1 != iVar4 + -2);
    iVar7 = iVar7 + ~(unaff_r4 - iVar4 & 0xfffffffeU ^ 1);
  }
  *(int *)(unaff_r6 + 0x38) = iVar7;
  *(int *)(unaff_r6 + 0x3c) = iVar5;
  *(int *)(unaff_r6 + 0x40) = iVar6;
  if (param_1 == 0) {
    bVar1 = *(byte *)(unaff_r7 + 0x18);
  }
  else {
    FUN_0c688864(param_1,param_2 - param_1);
    bVar1 = *(byte *)(unaff_r7 + 0x18);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
    return unaff_r5 + 2;
  }
  return unaff_r5 + 2;
}


