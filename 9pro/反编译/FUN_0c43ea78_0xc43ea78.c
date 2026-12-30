// FUN_0c43ea78 @ 0xc43ea78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c43ea78(float *param_1,int param_2,float *param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = _FUN_0c43eac4;
  pfVar3 = param_1 + param_2;
  fVar6 = _FUN_0c43eac4;
  for (pfVar2 = param_1; pfVar2 != pfVar3; pfVar2 = pfVar2 + 1) {
    fVar6 = fVar6 + *pfVar2;
  }
  fVar6 = fVar6 / (float)(longlong)param_2;
  *param_3 = fVar6;
  for (; param_1 != pfVar3; param_1 = param_1 + 1) {
    fVar7 = *param_1 - fVar6;
    fVar4 = fVar4 + fVar7 * fVar7;
  }
  fVar4 = fVar4 / (float)(longlong)param_2;
  uVar5 = FUN_0c48cbac();
  if ((!NAN(fVar4)) && ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar5;
}


