// FUN_0c0b2714 @ 0xc0b2714  (thumb)

void FUN_0c0b2714(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float in_s13;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  if ((*(int *)(param_1 + 0x4c) != param_2) || (*(int *)(param_1 + 0x50) != param_3)) {
    iVar1 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x4c) = param_2;
    *(int *)(param_1 + 0x50) = param_3;
    iVar2 = iVar1;
    if (iVar1 < param_2) {
      iVar2 = param_2;
    }
    if (iVar1 < param_2) {
      *(int *)(param_1 + 0x48) = param_2;
    }
    iVar1 = iVar2;
    if (param_3 < iVar2) {
      iVar1 = param_3;
    }
    if (param_3 < iVar2) {
      *(int *)(param_1 + 0x48) = param_3;
    }
    if (iVar1 != -0x8000) {
      fVar5 = *(float *)(param_1 + 0x44);
      fVar4 = *(float *)(param_1 + 0x40);
      iVar2 = (uint)(fVar5 < fVar4) << 0x1f;
      if (iVar2 < 0) {
        in_s13 = 360.0;
      }
      if (iVar2 < 0) {
        fVar5 = fVar5 + in_s13;
      }
      uVar3 = ((uint)*(byte *)(param_1 + 0x54) << 0x1d) >> 0x1e;
      if (uVar3 == 1) {
        fVar7 = (fVar4 + fVar5) * 0.5;
        iVar2 = (param_2 + param_3) / 2;
        if (iVar1 < iVar2) {
          iVar2 = FUN_0c0aa5f0(iVar1,param_2,iVar2,(int)fVar4,(int)fVar7);
          fVar4 = (float)(longlong)iVar2;
          FUN_0c0b162c(fVar4,param_1);
          FUN_0c0b1774(fVar7,param_1);
        }
        else {
          iVar2 = FUN_0c0aa5f0(iVar1,iVar2,param_3,(int)fVar7,(int)fVar5);
          FUN_0c0b162c(fVar7,param_1);
          fVar4 = (float)(longlong)iVar2;
          FUN_0c0b1774(fVar4,param_1);
        }
      }
      else if (uVar3 == 2) {
        iVar2 = FUN_0c0aa5f0();
        fVar4 = (float)(longlong)iVar2;
        FUN_0c0b1774(*(undefined4 *)(param_1 + 0x44),param_1);
        FUN_0c0b162c(fVar4,param_1);
      }
      else {
        if (uVar3 != 0) {
          FUN_0c0a9fa0(2,0x2cb398c8,0x37b,0x2cce5efc,0x2cb39900,3);
          return;
        }
        iVar2 = FUN_0c0aa5f0();
        fVar4 = (float)(longlong)iVar2;
        uVar6 = *(undefined4 *)(param_1 + 0x40);
        FUN_0c0b1774(fVar4,param_1);
        FUN_0c0b162c(uVar6,param_1);
      }
      *(float *)(param_1 + 0x60) = fVar4;
    }
  }
  return;
}


