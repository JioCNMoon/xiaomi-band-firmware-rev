// FUN_0c4c1688 @ 0xc4c1688  (thumb)

void FUN_0c4c1688(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float in_s14;
  float fVar5;
  undefined4 uVar6;
  
  if (in_ZR || in_NG != in_OV) {
    uVar6 = 0x461c4000;
  }
  else {
    uVar6 = 0x471c4000;
    if (-1 < (int)((uint)(in_s14 < 50000.0) << 0x1f)) {
      uVar6 = 0x461c4000;
    }
  }
  if (in_s14 == 0.0 || in_s14 < 0.0 != NAN(in_s14)) {
    iVar4 = 0;
  }
  else {
    iVar1 = (uint)(in_s14 < 3.03e+08) << 0x1f;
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


