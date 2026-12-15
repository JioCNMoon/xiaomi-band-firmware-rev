// FUN_0c17eba8 @ 0xc17eba8  (thumb)

void FUN_0c17eba8(float param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d8;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_18 = (undefined4)unaff_d8;
  uStack_14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uStack_10 = param_6;
  FUN_0c17dfbc(param_2);
  uStack_10 = uStack_14;
  uStack_14 = uStack_18;
  if (param_1 != 360.0 && param_1 < 360.0 == NAN(param_1)) {
    param_1 = param_1 - 360.0;
  }
  fVar4 = *(float *)(param_3 + 0x38);
  fVar6 = *(float *)(param_3 + 0x3c) - param_1;
  fVar7 = *(float *)(param_3 + 0x3c) - fVar4;
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + 360.0;
  }
  fVar5 = fVar6 - fVar7;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    if ((int)((uint)(fVar5 < -180.0) << 0x1f) < 0) goto LAB_0c17df92;
  }
  else if (fVar5 != 180.0 && fVar5 < 180.0 == NAN(fVar5)) {
LAB_0c17df92:
    FUN_0c13fc14(param_3);
    goto LAB_0c17def2;
  }
  bVar1 = (byte)(((uint)(fVar7 == fVar6) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(fVar7 < fVar6) << 0x1f) >> 0x18) | bVar1) >> 7);
  if ((bool)(bVar1 >> 6) || (bool)cVar3 != (NAN(fVar7) || NAN(fVar6))) {
    if (cVar3 != '\0') {
      FUN_0c17dd70(param_1,fVar4,param_3,0x20000);
    }
  }
  else {
    FUN_0c17dd70(fVar4,param_1,param_3,0x20000);
  }
LAB_0c17def2:
  FUN_0c17da00(param_3,auStack_30,&uStack_34);
  FUN_0c17db64(param_3,auStack_30,uStack_34,auStack_28);
  iVar2 = FUN_0c17dab0(param_3);
  if (0 < iVar2) {
    FUN_0c172dd4(auStack_28,iVar2);
  }
  FUN_0c13fbc0(param_3,auStack_28);
  *(float *)(param_3 + 0x38) = param_1;
  FUN_0c17da00(param_3,auStack_30,&uStack_34);
  FUN_0c17db64(param_3,auStack_30,uStack_34,auStack_28);
  iVar2 = FUN_0c17dab0(param_3);
  if (0 < iVar2) {
    FUN_0c172dd4(auStack_28,iVar2);
  }
  FUN_0c13fbc0(param_3,auStack_28);
  return;
}


