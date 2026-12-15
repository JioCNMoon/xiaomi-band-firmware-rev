// FUN_0c138cec @ 0xc138cec  (thumb)

void FUN_0c138cec(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,uint param_10)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int aiStack_34 [2];
  
  iVar8 = (param_10 & 1) + param_10;
  iVar9 = param_8 + param_6;
  if (param_7 >> 1 < 1) {
    if (param_7 != 1) {
      return;
    }
  }
  else {
    iVar3 = iVar8 + param_8 * 2;
    iVar10 = 0;
    iVar5 = param_1;
    piVar6 = (int *)(param_2 + 4);
    do {
      FUN_0c129f3c(iVar8,param_3,param_4,iVar9 * 2,param_8,param_9);
      FUN_0c1358b0(iVar5,aiStack_34,iVar3,param_6);
      piVar6[-1] = -aiStack_34[0];
      FUN_0c1358b0(iVar5 + 4,aiStack_34,iVar3 + iVar9 * 2,param_6);
      iVar10 = iVar10 + 1;
      *piVar6 = -aiStack_34[0];
      param_4 = param_4 + 0x20;
      iVar5 = iVar5 + 8;
      param_3 = param_3 + iVar9 * 4;
      piVar6 = piVar6 + 2;
    } while (iVar10 != param_7 >> 1);
  }
  iVar8 = 0;
  piVar1 = (int *)(param_1 + -4);
  piVar6 = (int *)(param_5 + -4);
  piVar7 = (int *)(param_2 + -4);
  do {
    piVar6 = piVar6 + 1;
    uVar12 = LZCOUNT(*piVar6) - 1;
    iVar9 = *piVar6 << (uVar12 & 0xff);
    piVar1 = piVar1 + 1;
    uVar11 = (uint)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20);
    uVar4 = LZCOUNT(*piVar1) - 1;
    uVar2 = *piVar1 << (uVar4 & 0xff);
    *piVar1 = uVar2 * ((int)uVar11 >> 0x1f) + uVar11 * ((int)uVar2 >> 0x1f) +
              (int)((ulonglong)uVar11 * (ulonglong)uVar2 >> 0x20);
    piVar7 = piVar7 + 1;
    iVar8 = iVar8 + 1;
    *piVar7 = uVar4 + uVar12 * 2 + -0x40 + *piVar7;
  } while (iVar8 < param_7);
  return;
}


