// FUN_0c0b1778 @ 0xc0b1778  (thumb)

void FUN_0c0b1778(float param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float in_s15;
  float fVar7;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  if (param_1 != in_s15 && param_1 < in_s15 == (NAN(param_1) || NAN(in_s15))) {
    param_1 = param_1 - in_s15;
  }
  fVar4 = *(float *)(param_2 + 0x3c);
  fVar6 = param_1 - *(float *)(param_2 + 0x38);
  fVar7 = fVar4 - *(float *)(param_2 + 0x38);
  if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
    fVar7 = fVar7 + 360.0;
  }
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + 360.0;
  }
  fVar5 = fVar6 - fVar7;
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    if ((int)((uint)(fVar5 < -180.0) << 0x1f) < 0) goto LAB_0c0b1896;
  }
  else if (fVar5 != 180.0 && fVar5 < 180.0 == NAN(fVar5)) {
LAB_0c0b1896:
    FUN_0c078744(param_2);
    goto LAB_0c0b17f2;
  }
  bVar1 = (byte)(((uint)(fVar7 == fVar6) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(fVar7 < fVar6) << 0x1f) >> 0x18) | bVar1) >> 7);
  if ((bool)(bVar1 >> 6) || (bool)cVar3 != (NAN(fVar7) || NAN(fVar6))) {
    if (cVar3 != '\0') {
      FUN_0c0b1528(fVar4,param_1,param_2,0x20000);
    }
  }
  else {
    FUN_0c0b1528(param_1,fVar4,param_2,0x20000);
  }
LAB_0c0b17f2:
  FUN_0c0b11bc(param_2,auStack_30,&uStack_34);
  FUN_0c0b1320(param_2,auStack_30,uStack_34,auStack_28);
  iVar2 = FUN_0c0b126c(param_2);
  if (0 < iVar2) {
    FUN_0c0a77cc(auStack_28,iVar2);
  }
  FUN_0c0786f0(param_2,auStack_28);
  *(float *)(param_2 + 0x3c) = param_1;
  FUN_0c0b11bc(param_2,auStack_30,&uStack_34);
  FUN_0c0b1320(param_2,auStack_30,uStack_34,auStack_28);
  iVar2 = FUN_0c0b126c(param_2);
  if (0 < iVar2) {
    FUN_0c0a77cc(auStack_28,iVar2);
  }
  FUN_0c0786f0(param_2,auStack_28);
  return;
}


