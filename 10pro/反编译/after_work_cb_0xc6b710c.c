// after_work_cb @ 0xc6b710c  (FUN_0c3a2658)

float after_work_cb(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float extraout_s15;
  
  if (((param_1 == 0) || (param_2 == 0)) || (100 < param_3)) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = (float)(longlong)(int)(param_2 - 1U) * ((float)(longlong)(int)param_3 / 100.0);
    uVar2 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
    func_0x0c6b6fa8(param_1,0,param_2 - 1U & 0xffff,param_2);
    uVar1 = (uint)*(ushort *)(param_1 + uVar2 * 2);
    if ((int)(uVar2 + 1) < param_2) {
      fVar3 = (float)(longlong)(int)uVar1 +
              (float)(longlong)(int)(*(ushort *)(param_1 + uVar2 * 2 + 2) - uVar1) *
              (extraout_s15 - (float)(longlong)(int)uVar2);
    }
    else {
      fVar3 = (float)uVar1;
    }
  }
  return fVar3;
}


