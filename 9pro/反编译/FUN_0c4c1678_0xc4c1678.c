// FUN_0c4c1678 @ 0xc4c1678  (thumb)

void FUN_0c4c1678(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  
  fVar5 = *(float *)(param_2 + 0x14);
  if (fVar5 == 30000.0 || fVar5 < 30000.0 != NAN(fVar5)) {
    uVar6 = 0x461c4000;
  }
  else {
    uVar6 = 0x471c4000;
    if (-1 < (int)((uint)(fVar5 < 50000.0) << 0x1f)) {
      uVar6 = 0x461c4000;
    }
  }
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    iVar4 = 0;
  }
  else {
    iVar1 = (uint)(fVar5 < 3.03e+08) << 0x1f;
    iVar4 = param_4;
    if (iVar1 < 0) {
      iVar4 = 1;
    }
    if (-1 < iVar1) {
      iVar4 = 0;
    }
  }
  iVar1 = *(int *)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1;
  if ((iVar4 == 0) || (iVar2 == 0 && iVar1 == iVar3)) {
    *(undefined4 *)(param_2 + 0x14) = uVar6;
    FUN_0c4be830(0,0x2c7af418,0,0xfffffffb,param_4);
  }
  fVar5 = *(float *)(param_2 + 0x14) * 1e-06;
  *(bool *)(param_1 + 2) = fVar5 < 0.999 == NAN(fVar5);
  return;
}


