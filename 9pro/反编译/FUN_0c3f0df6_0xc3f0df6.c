// FUN_0c3f0df6 @ 0xc3f0df6  (thumb)

undefined4 FUN_0c3f0df6(float *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  float fVar7;
  float in_s15;
  float fVar8;
  
  pfVar2 = param_1;
  do {
    iVar4 = param_4;
    fVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_4 = iVar4 + 1;
    in_s15 = in_s15 + fVar7;
  } while (param_2 != param_4);
  iVar3 = 0;
  fVar7 = 0.0;
  do {
    fVar8 = *param_1;
    param_1 = param_1 + 1;
    fVar8 = fVar8 - in_s15 / (float)(longlong)param_2;
    bVar5 = iVar4 != iVar3;
    fVar7 = fVar7 + fVar8 * fVar8;
    iVar3 = iVar3 + 1;
  } while (bVar5);
  fVar7 = fVar7 / (float)(longlong)param_2;
  uVar6 = FUN_0c48cbac();
  if ((!NAN(fVar7)) && ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar6;
}


