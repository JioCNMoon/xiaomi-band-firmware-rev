// FUN_0c107118 @ 0xc107118  (thumb)

int FUN_0c107118(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined1 uStack_d4;
  undefined1 auStack_d0 [68];
  int iStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [52];
  int iStack_24;
  
  FUN_0c12a8bc(auStack_58,0x40,0x2cb2635c,param_1);
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  puStack_74 = auStack_58;
  iVar1 = FUN_0c0fa06c(&puStack_74);
  iVar4 = iStack_70;
  if (-1 < iVar1) {
    uVar6 = *(ushort *)(iStack_70 + 0xe) & 0xf;
    if (uVar6 == 5) {
      FUN_0c0fa00c();
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 == 0) {
        iVar2 = FUN_0c0fa824(auStack_58);
        if ((-1 < iVar2) || (iVar2 == -0x10)) {
          HQDqD();
          if ((*(short *)(iVar4 + 0xc) < 2) && (*(int *)(iVar4 + 0x18) != 0)) {
            FUN_0c1449e8();
            *(undefined4 *)(iVar4 + 0x18) = 0;
          }
          FUN_0c0fa7e4(iVar4);
          if (iStack_60 != 0) {
            aod_alarm_cb();
          }
          return 0;
        }
        uVar7 = 0xc1071cd;
        uVar3 = FUN_0c124180(0x2cb2636c,0xa1,0);
        *(undefined4 *)(uVar6 + 0x34) = 0;
        iStack_84 = iVar4;
        iStack_8c = iVar1;
        puStack_88 = auStack_58;
        puStack_80 = auStack_78;
        uStack_7c = uVar7;
        iStack_24 = iVar1;
        FUN_0c12a8bc(auStack_d0,0x40,0x2cb2635c,uVar3);
        iStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        iStack_d8 = 0;
        uStack_d4 = 0;
        puStack_ec = auStack_d0;
        iVar4 = FUN_0c0fa06c(&puStack_ec);
        iVar1 = iStack_e8;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        else {
          uVar6 = *(ushort *)(iStack_e8 + 0xe) & 0xf;
          if (uVar6 == 5) {
            FUN_0c0fa00c();
            if (*(int *)(iVar1 + 8) == 0) {
              iVar4 = FUN_0c0fa824(auStack_d0);
              if ((iVar4 < 0) && (iVar4 != -0x10)) {
                FUN_0c124180(0x2cb2636c,0xa1,0);
                *(undefined1 **)(uVar6 + 0x34) = auStack_d0;
                *(undefined1 **)(iVar1 + 0x34) = auStack_d0;
                return -0x19;
              }
              HQDqD();
              if ((*(short *)(iVar1 + 0xc) < 2) && (*(int *)(iVar1 + 0x18) != 0)) {
                FUN_0c1449e8();
                *(undefined4 *)(iVar1 + 0x18) = 0;
              }
              FUN_0c0fa7e4(iVar1);
              if (iStack_d8 != 0) {
                aod_alarm_cb();
              }
              return 0;
            }
            HQDqD();
            iVar4 = 0x27;
          }
          else {
            iVar4 = 6;
          }
          FUN_0c0fa7e4(iVar1);
        }
        if (iStack_d8 != 0) {
          aod_alarm_cb();
        }
        piVar5 = (int *)FUN_0c1245bc();
        *piVar5 = iVar4;
        return -1;
      }
      HQDqD();
      iVar1 = -0x27;
    }
    else {
      iVar1 = -6;
    }
    FUN_0c0fa7e4(iVar4);
  }
  if (iStack_60 != 0) {
    aod_alarm_cb();
  }
  return iVar1;
}


