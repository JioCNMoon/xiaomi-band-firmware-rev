// FUN_0c692c0c @ 0xc692c0c  (thumb)

undefined4 FUN_0c692c0c(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  
  if (param_1 == 0) {
    uVar4 = 0xffffff30;
  }
  else if (param_2 == 0) {
    uVar4 = 0xffffff17;
  }
  else if (param_3 == 0) {
    uVar4 = 0xffffff16;
  }
  else if (param_4 == 0) {
    uVar4 = 0xffffff15;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x48);
    psVar8 = (short *)(param_1 + 0x2ee);
    iVar9 = param_4;
    func_0x0c4c8db0(psVar8,psVar8 + iVar5,(int)*(short *)(param_1 + 0x8f8) << 1,param_4,param_4);
    func_0x0c4c8db0(psVar8 + *(short *)(param_1 + 0x8f8),param_2,iVar5 << 1);
    for (iVar5 = 0; iVar5 < *(short *)(param_1 + 0x8f0); iVar5 = iVar5 + 1) {
      *(short *)(param_4 + iVar5 * 2) =
           (short)((int)*(short *)(*(int *)(param_1 + 0x8f4) + iVar5 * 2) * (int)*psVar8 >> 0xe);
      psVar8 = psVar8 + 1;
    }
    FUN_0c6935b4(param_1,param_4,param_4,param_4);
    piVar2 = (int *)(param_1 + 0x4f0);
    sVar1 = *(short *)(param_1 + 0x8f0);
    piVar3 = piVar2;
    for (iVar5 = 0; iVar5 < sVar1; iVar5 = iVar5 + 1) {
      *piVar3 = *piVar3 + ((int)*(short *)(*(int *)(param_1 + 0x8f4) + iVar5 * 2) *
                           (int)*(short *)(param_4 + iVar5 * 2) >> 0xe);
      piVar3 = piVar3 + 1;
    }
    piVar3 = piVar2;
    for (iVar7 = 0; iVar6 = *(int *)(param_1 + 0x48), iVar7 < iVar6; iVar7 = iVar7 + 1) {
      iVar5 = *piVar3;
      if (iVar5 < -0x7fff) {
        iVar5 = -0x8000;
      }
      else if (iVar5 < 0x80000) {
        iVar5 = (int)(short)iVar5;
      }
      else {
        iVar5 = -1;
      }
      *(short *)(param_3 + iVar7 * 2) = (short)iVar5;
      piVar3 = piVar3 + 1;
    }
    func_0x0c4c8db0(piVar2,piVar2 + iVar6,(int)*(short *)(param_1 + 0x8f8) << 2,iVar5,iVar9);
    func_0x0c4c8980(piVar2 + *(short *)(param_1 + 0x8f8),0,iVar6 << 2);
    uVar4 = 0;
  }
  return uVar4;
}


