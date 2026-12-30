// FUN_0c40a26c @ 0xc40a26c  (thumb)

undefined4 FUN_0c40a26c(float param_1,float *param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  pfVar2 = param_2 + param_3;
  do {
    fVar5 = *param_2;
    param_2 = param_2 + 1;
    fVar4 = fVar4 + (fVar5 - param_1) * (fVar5 - param_1);
  } while (pfVar2 != param_2);
  uVar3 = FUN_0c48cbac();
  if ((!NAN(fVar4 / (float)(longlong)param_3)) &&
     ((int)((uint)(fVar4 / (float)(longlong)param_3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar3;
}


