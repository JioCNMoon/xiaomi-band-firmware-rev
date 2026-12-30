// FUN_0c3f0dec @ 0xc3f0dec  (thumb)

undefined4 FUN_0c3f0dec(float *param_1,int param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_2 < 2) {
    fVar7 = 0.0;
  }
  else {
    fVar8 = 0.0;
    pfVar2 = param_1;
    iVar4 = 0;
    do {
      iVar3 = iVar4;
      fVar7 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      iVar4 = iVar3 + 1;
      fVar8 = fVar8 + fVar7;
    } while (param_2 != iVar4);
    iVar4 = 0;
    fVar7 = 0.0;
    do {
      fVar9 = *param_1;
      param_1 = param_1 + 1;
      fVar9 = fVar9 - fVar8 / (float)(longlong)param_2;
      bVar5 = iVar3 != iVar4;
      fVar7 = fVar7 + fVar9 * fVar9;
      iVar4 = iVar4 + 1;
    } while (bVar5);
    fVar7 = fVar7 / (float)(longlong)param_2;
  }
  uVar6 = FUN_0c48cbac();
  if ((!NAN(fVar7)) && ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar6;
}


