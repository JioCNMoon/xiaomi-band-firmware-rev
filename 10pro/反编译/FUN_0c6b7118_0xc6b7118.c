// FUN_0c6b7118 @ 0xc6b7118  (thumb)

float FUN_0c6b7118(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  bool in_ZR;
  bool in_CY;
  float fVar3;
  float extraout_s15;
  
  if (in_CY && !in_ZR) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = (float)(longlong)(int)(param_2 - 1U) * ((float)(longlong)param_3 / 100.0);
    uVar2 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    FUN_0c6b6fa8(param_1,0,param_2 - 1U & 0xffff);
    uVar1 = (uint)*(ushort *)(unaff_r6 + uVar2 * 2);
    if ((int)(uVar2 + 1) < unaff_r5) {
      fVar3 = (float)(longlong)(int)uVar1 +
              (float)(longlong)(int)(*(ushort *)(unaff_r6 + uVar2 * 2 + 2) - uVar1) *
              (extraout_s15 - (float)(longlong)(int)uVar2);
    }
    else {
      fVar3 = (float)uVar1;
    }
  }
  return fVar3;
}


