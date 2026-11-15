//  @ 0xc429d1e  (thumb)

void FUN_0c429d1e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x28);
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
    iVar3 = *(int *)(param_1 + 0x68);
  }
  else {
    iVar3 = *(int *)(param_2 + 0x1c);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
    iVar1 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x20);
  }
  if (param_3 == 0x7fffffff) {
    param_3 = iVar3;
  }
  iVar4 = iVar1 + iVar3;
  if (iVar1 < 1) {
    if (iVar3 <= param_3) {
      param_3 = iVar3;
    }
    if (param_3 < iVar4) {
      param_3 = iVar4;
    }
  }
  else {
    if (param_3 <= iVar4) {
      iVar4 = param_3;
    }
    param_3 = iVar4;
    if (iVar4 < iVar3) {
      param_3 = iVar3;
    }
  }
  iVar4 = (int)*(short *)(param_2 + 0x28);
  iVar10 = (int)*(short *)(param_2 + 0x2a);
  iVar8 = param_3 - iVar3;
  uVar6 = iVar4 - 900;
  uVar5 = uVar6;
  if ((iVar1 == 0) || (uVar5 = (iVar10 * iVar8) / iVar1 + uVar6, iVar1 < 1)) {
    if (iVar1 <= iVar8) {
      if (iVar3 < param_3) {
        uVar5 = uVar6;
      }
      goto LAB_0c429da6;
    }
  }
  else if (iVar8 <= iVar1) {
    if (param_3 < iVar3) {
      uVar5 = uVar6;
    }
    goto LAB_0c429da6;
  }
  uVar5 = (iVar10 + iVar4) - 900;
LAB_0c429da6:
  while (0xe10 < uVar5) {
    if ((int)uVar5 < 0) {
      uVar5 = uVar5 + 0xe10;
    }
    else {
      uVar5 = uVar5 - 0xe10;
    }
  }
  if ((int)uVar6 < 0) {
    uVar6 = iVar4 + 0xa8c;
  }
  uVar7 = uVar5;
  if (-1 < iVar10) {
    uVar7 = uVar6;
    uVar6 = uVar5;
  }
  uVar2 = uVar7;
  if (((iVar1 != 0) && (uVar2 = uVar6, uVar6 == uVar7)) && (iVar3 != param_3)) {
    uVar2 = uVar6 + 0xe10;
  }
  if (iVar9 != 0) {
    *(short *)(iVar9 + 100) = (short)((int)uVar7 / 10);
    *(short *)(iVar9 + 0x66) = (short)((int)uVar2 / 10);
    func_0x0c1bb38a(iVar9);
  }
  if ((param_4 != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    func_0x0c1dee00(*(int *)(param_1 + 0x50),(int)(short)((short)uVar5 + 900));
  }
  return;
}


