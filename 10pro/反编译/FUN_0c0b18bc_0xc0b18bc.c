// FUN_0c0b18bc @ 0xc0b18bc  (FUN_0c3a2658)

void FUN_0c0b18bc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float in_s13;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != -0x8000) {
    fVar5 = *(float *)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x40);
    if (fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
      in_s13 = 360.0;
    }
    if (fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
      fVar5 = fVar5 + in_s13;
    }
    uVar3 = ((uint)*(byte *)(param_1 + 0x54) << 0x1d) >> 0x1e;
    if (uVar3 == 1) {
      fVar7 = (fVar4 + fVar5) * 0.5;
      iVar1 = (*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x50)) / 2;
      if (iVar2 < iVar1) {
        iVar2 = func_0x0c0aa5f0(iVar2,*(int *)(param_1 + 0x4c),iVar1,(int)fVar4,(int)fVar7);
        fVar4 = (float)(longlong)iVar2;
        func_0x0c0b162c(fVar4,param_1);
        func_0x0c0b1774(fVar7,param_1);
      }
      else {
        iVar2 = func_0x0c0aa5f0(iVar2,iVar1,*(int *)(param_1 + 0x50),(int)fVar7,(int)fVar5);
        func_0x0c0b162c(fVar7,param_1);
        fVar4 = (float)(longlong)iVar2;
        func_0x0c0b1774(fVar4,param_1);
      }
    }
    else if (uVar3 == 2) {
      iVar2 = func_0x0c0aa5f0(iVar2,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                              (int)fVar5,(int)fVar4);
      fVar4 = (float)(longlong)iVar2;
      func_0x0c0b1774(*(undefined4 *)(param_1 + 0x44),param_1);
      func_0x0c0b162c(fVar4,param_1);
    }
    else {
      if (uVar3 != 0) {
        func_0x0c0a9fa0(2,0x2cb398c8,0x37b,0x2cce5efc,0x2cb39900,3);
        return;
      }
      iVar2 = func_0x0c0aa5f0(iVar2,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                              (int)fVar4,(int)fVar5);
      fVar4 = (float)(longlong)iVar2;
      uVar6 = *(undefined4 *)(param_1 + 0x40);
      func_0x0c0b1774(fVar4,param_1);
      func_0x0c0b162c(uVar6,param_1);
    }
    *(float *)(param_1 + 0x60) = fVar4;
  }
  return;
}


