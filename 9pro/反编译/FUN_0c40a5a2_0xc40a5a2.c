// FUN_0c40a5a2 @ 0xc40a5a2  (thumb)

undefined4 FUN_0c40a5a2(float *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int extraout_r1;
  float *pfVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  if (in_ZR || in_NG != in_OV) {
    return 0xbf800000;
  }
  fVar3 = (float)FUN_0c40a578();
  fVar5 = 0.0;
  pfVar2 = param_1 + extraout_r1;
  do {
    fVar6 = *param_1;
    param_1 = param_1 + 1;
    fVar5 = fVar5 + (fVar6 - fVar3) * (fVar6 - fVar3);
  } while (pfVar2 != param_1);
  fVar5 = fVar5 / (float)(longlong)(param_2 - param_3);
  uVar4 = FUN_0c48cbac();
  if ((!NAN(fVar5)) && ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar4;
}


