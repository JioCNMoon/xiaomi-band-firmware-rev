// FUN_0c7b2e18 @ 0xc7b2e18  (thumb)

void FUN_0c7b2e18(void)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined2 auStack_148 [2];
  undefined2 auStack_144 [2];
  undefined2 auStack_140 [2];
  undefined2 uStack_13c;
  undefined1 uStack_13a;
  undefined1 *puStack_138;
  undefined2 *puStack_134;
  undefined2 *puStack_130;
  undefined2 *puStack_12c;
  undefined2 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [240];
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  piVar4 = (int *)FUN_0c7b0cb0();
  if ((piVar4 == (int *)0x0) || ((int *)*piVar4 == (int *)0x0)) {
    uStack_30 = 0x2cde4c14;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  iVar6 = *(int *)*piVar4;
  if (iVar6 == 0) {
    uStack_30 = 0x2cde4c14;
    FUN_0ca4ef40(3,0,0x2cc9b754,0x2cc93848);
    return;
  }
  iVar6 = *(int *)(iVar6 + 0x44);
  if (iVar6 == 0) {
    uStack_30 = 0x2cde4bfc;
    FUN_0ca4ef40(3,0,0x2cc9b770,0x2cc93848);
  }
  else {
    cVar1 = FUN_0c76ba24(0);
    piVar4 = (int *)FUN_0c7b0cb0();
    if (piVar4 == (int *)0x0) {
      uStack_30 = 0x2cde4bfc;
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    }
    else if (*piVar4 == 0) {
      uStack_30 = 0x2cde4bfc;
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    }
    else {
      cVar2 = FUN_0c76ba24(2);
      if (cVar2 != '\x14') {
        iVar5 = FUN_0c76c25c();
        if (iVar5 == 0) {
          iVar5 = FUN_0c7a11ac(*(undefined4 *)(iVar6 + 0x34),0x1b);
          if (iVar5 == 0) {
            FUN_0c89594c(*(undefined4 *)(*piVar4 + 0xc),0);
          }
          FUN_0c7bb6a0();
          if (((cVar1 == '\x02') && (9 < *(byte *)(iVar6 + 8) - 1)) &&
             (*(char *)(*piVar4 + 0x43) != '\0')) {
            FUN_0c76db78();
          }
        }
        else {
          uVar3 = FUN_0c76ba24(5);
          uVar7 = (uint)uVar3;
          uStack_2c = (uint)*(byte *)(*piVar4 + 0x47);
          uStack_30 = 0x2cde4bfc;
          uStack_28 = uVar7;
          FUN_0ca4ef40(6,0,0x2cc9b794,0x2cc93848);
          if ((uVar7 == 0x81) || (uVar7 == 0x83)) {
            if (*(char *)(*piVar4 + 0x47) == '\0') {
              uStack_30 = 0x2cde4bfc;
              uStack_2c = 0;
              FUN_0ca4ef40(6,0,0x2cc9b7c0,0x2cc93848);
              goto FUN_0c76dd18;
            }
          }
          else if (((uVar7 & 0xfffffffd) == 0x80) && (*(char *)(*piVar4 + 0x47) != '\0')) {
            uStack_2c = 1;
            uStack_30 = 0x2cde4bfc;
            FUN_0ca4ef40(6,0,0x2cc9b7dc,0x2cc93848);
            *(undefined1 *)(*piVar4 + 0x47) = 0;
          }
          piVar4 = (int *)FUN_0c7b0cb0();
          if (piVar4 == (int *)0x0) {
            uStack_30 = 0x2cde4a00;
            FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
          }
          else if (*piVar4 == 0) {
            uStack_30 = 0x2cde4a00;
            FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
          }
          else {
            *(undefined1 *)((int)piVar4 + 0x4a) = *(undefined1 *)((int)piVar4 + 0x45);
          }
          FUN_0c76ee00(*(undefined4 *)(iVar6 + 0x34));
          if (cVar1 == '\x03') {
            FUN_0c76d5c8();
          }
        }
      }
    }
  }
FUN_0c76dd18:
  FUN_0c914cf8(auStack_120,0xff);
  auStack_148[0] = 0;
  FUN_0ca480a8(3,auStack_148,10);
  auStack_144[0] = 0;
  FUN_0ca480a8(1,auStack_144,10);
  auStack_140[0] = 0;
  FUN_0ca480a8(0,auStack_140,10);
  uStack_13c = 0;
  uStack_13a = 0;
  FUN_0ca480a8(0xf,&uStack_13c,10);
  uStack_124 = 0;
  puStack_138 = auStack_120;
  puStack_134 = auStack_148;
  puStack_130 = auStack_144;
  puStack_12c = auStack_140;
  puStack_128 = &uStack_13c;
  uVar8 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x18,6,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,&puStack_138,6);
  return;
}


