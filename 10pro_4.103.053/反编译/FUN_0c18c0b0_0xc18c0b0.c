// FUN_0c18c0b0 @ 0xc18c0b0  (thumb)

void FUN_0c18c0b0(int param_1,int param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r8;
  uint uVar10;
  uint uVar11;
  int aiStack_a0 [4];
  undefined4 uStack_90;
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  int iStack_6c;
  
  uVar10 = param_3 / *(uint *)(param_1 + 0x40);
  if (param_4 < uVar10) {
    iVar8 = uVar10 * (*(uint *)(param_1 + 0x38) / uVar10);
    uVar7 = *(uint *)(param_1 + 0x38) - iVar8;
    uVar1 = (short)uVar7 - (short)param_4;
    uVar11 = (uint)uVar1;
    if ((short)uVar1 < 1) {
      uVar11 = -(int)(short)uVar1;
    }
    if (uVar10 >> 1 < uVar11) {
      if (param_4 < uVar7) {
        param_4 = param_4 + uVar10;
      }
      else {
        param_4 = param_4 - uVar10;
      }
    }
    param_4 = param_4 + iVar8;
  }
  if (param_3 <= param_4) {
    param_4 = param_3 - 1;
  }
  *(uint *)(param_1 + 0x38) = param_4;
  *(uint *)(param_1 + 0x3c) = param_4;
  iVar8 = FUN_0c143f28(param_1,0);
  if (iVar8 != 0) {
    uVar2 = FUN_0c188b00();
    iVar3 = func_0x0c195d9c(iVar8,0,uVar2);
    if (iVar3 == 2) {
      iVar3 = FUN_0c13f4f0(param_1);
      iVar4 = FUN_0c13f4c8(iVar8);
      iVar3 = (iVar3 - iVar4) / 2;
    }
    else if (iVar3 == 3) {
      iVar3 = FUN_0c13f4f0(param_1);
      iVar4 = FUN_0c13f4c8(iVar8);
      iVar3 = iVar3 - iVar4;
    }
    else {
      iVar3 = 0;
    }
    FUN_0c13ef50(iVar8,iVar3);
    iVar3 = func_0x0c195d2c(param_1,0,0x5a);
    aiStack_a0[0] = iVar3;
    iVar4 = func_0x0c195d2c(param_1,0,0x5c);
    iVar9 = *(int *)(iVar3 + 0xc);
    aiStack_a0[0] = iVar4;
    iVar3 = FUN_0c13f554(param_1);
    iVar5 = func_0x0c195d2c(param_1,0,100);
    aiStack_a0[0] = iVar5;
    if (param_2 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        FUN_0c18b4f4(param_1);
        iVar3 = (iVar3 / 2 - iVar9 / 2) - *(int *)(param_1 + 0x38) * (iVar9 + iVar4);
      }
      else {
        iVar3 = (iVar3 / 2 - iVar9 / 2) - *(int *)(param_1 + 0x38) * (iVar9 + iVar4);
      }
    }
    else {
      iVar3 = iVar3 / 2 - iVar9 / 2;
      if (iVar5 != 0) {
        iVar6 = *(int *)(param_1 + 0x38);
        FUN_0c1723e0(aiStack_a0);
        aiStack_a0[1] = 0x1c076f0d;
        aiStack_a0[0] = iVar8;
        iVar8 = FUN_0c13f3d4(iVar8);
        fStack_70 = (float)(longlong)(iVar3 - iVar6 * (iVar9 + iVar4));
        fStack_78 = (float)(longlong)iVar8;
        uStack_74 = 0xcf000000;
        uStack_90 = 0x1c0772cd;
        uStack_80 = 0x1c05e5c1;
        iStack_6c = iVar5;
        FUN_0c172428(aiStack_a0);
        return;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        FUN_0c18b4f4(param_1);
      }
      iVar3 = iVar3 - *(int *)(param_1 + 0x38) * (iVar9 + iVar4);
    }
    FUN_0c172504(iVar8,0x1c076f0d);
    iVar4 = func_0x0c195f4c(iVar8,9,&stack0xffffffec,0);
    if (iVar4 == 1) {
      if (unaff_r8 == iVar3) {
        return;
      }
    }
    else if (iVar4 != 0) {
      return;
    }
    func_0x0c195f64(iVar8,iVar3,0);
    return;
  }
  return;
}


