// worldclock_sync_system_time_cb @ 0xc014312  (FUN_0c3a2658)

undefined4 worldclock_sync_system_time_cb(float *param_1,int param_2,int param_3)

{
  int iVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  if (!in_ZR && in_NG == in_OV) {
    fVar2 = (float)func_0x0c01429c();
    fVar4 = 0.0;
    iVar1 = 0;
    do {
      fVar5 = *param_1;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
      fVar4 = fVar4 + (fVar5 - fVar2) * (fVar5 - fVar2);
    } while (param_2 != iVar1);
    uVar3 = (*(code *)&UNK_0c42f0d9)(fVar4 / (float)(longlong)(param_2 - param_3));
    return uVar3;
  }
  return 0xbf800000;
}


