// FUN_0c37cc5a @ 0xc37cc5a  (thumb)

undefined4 FUN_0c37cc5a(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *in_r3;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  uint *puStack_80;
  uint *puStack_7c;
  int iStack_78;
  int iStack_74;
  undefined2 uStack_6c;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  puStack_80 = in_r3;
  puStack_7c = in_r3;
  iVar3 = FUN_0c5fadc8(&puStack_80,&puStack_7c);
  if (iVar3 == 0) {
    uVar15 = FUN_0c131664();
    iStack_78 = (uint)uVar15 - 0xbdd80;
    iStack_74 = (int)((ulonglong)uVar15 >> 0x20) - (uint)((uint)uVar15 < 0xbdd80);
    func_0x0c4c8980(auStack_54,0,0x2c);
    FUN_0c36f52c(&iStack_78,auStack_54);
    puVar2 = puStack_80;
    uVar9 = (uint)puStack_7c / 0x4a8;
    uVar13 = (iStack_40 + 0x76c) * 10000 + iStack_44 * 100 + 100 + iStack_48;
    uVar10 = uVar9;
    if (puStack_80 != (uint *)0x0) {
      if (puStack_7c < (uint *)0x4a8) {
        iVar3 = 0;
        uVar10 = 0;
      }
      else {
        uVar11 = 0;
        puVar1 = puStack_80;
        do {
          puVar14 = puVar1 + 0x12a;
          uVar12 = uVar11 + 1;
          if ((*puVar1 < uVar13) || (iVar3 = FUN_0c5fb620(puVar1), iVar3 == 0)) {
            puVar7 = puVar14;
            uVar8 = uVar12;
            if (uVar12 < uVar10) {
              do {
                if ((uVar13 <= *puVar7) && (iVar3 = FUN_0c5fb620(puVar7), iVar3 != 0))
                goto LAB_0c37cd30;
                uVar8 = uVar8 + 1;
                puVar7 = puVar7 + 0x12a;
              } while (uVar8 != uVar10);
              puVar7 = puVar2 + uVar8 * 0x12a;
            }
LAB_0c37cd30:
            func_0x0c4c7d80(puVar1,puVar7,(uVar9 - uVar8) * 0x4a8);
            uVar10 = (uVar11 + uVar10) - uVar8;
          }
          uVar11 = uVar12;
          puVar1 = puVar14;
        } while (uVar12 < uVar10);
        iVar3 = (uVar9 - uVar10) * 0x4a8;
      }
      func_0x0c4c8980(puVar2 + uVar10 * 0x12a,0,iVar3);
    }
    uVar4 = uRam2cd453e4;
    FUN_0c130d20(3,0x2cb73ed8,0x2cb73c60,uRam2cd453e4);
    iVar3 = FUN_0c110a98(uVar4,0x406,0x1b6);
    if (iVar3 < 0) {
      aod_alarm_cb(puStack_80);
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb73efc,0x2cb73c60,*puVar6);
    }
    else {
      uStack_6c = 0x4955;
      uStack_6a = 0;
      uStack_69 = 0;
      uStack_64 = 0;
      uStack_62 = 0;
      uStack_60 = 0;
      uStack_68 = 0xffff;
      uStack_66 = 0xffff;
      uStack_5e = 0;
      uStack_5c = 0;
      uStack_5a = 0;
      uStack_58 = 0;
      uStack_56 = 0;
      FUN_0c36f560();
      uVar4 = FUN_0c36f580();
      uStack_64 = (undefined2)uVar4;
      uStack_62 = (undefined2)((uint)uVar4 >> 0x10);
      uStack_60 = 0;
      uStack_5e = 0x4a8;
      uStack_69 = 0x15;
      uStack_5c = (undefined2)uVar10;
      uStack_5a = (undefined2)(uVar10 >> 0x10);
      uStack_6a = FUN_0c5fa91c();
      iVar5 = FUN_0c112640(iVar3,&uStack_6c,0x18);
      if (iVar5 == 0x18) {
        uVar15 = FUN_0c112640(iVar3,puStack_80,uVar10 * 0x4a8);
        if ((int)uVar15 == uVar10 * 0x4a8) {
          iVar5 = FUN_0c112ae8(iVar3,(int)((ulonglong)uVar15 >> 0x20),(int)uVar15 + 0x18,0);
          if (-1 < iVar5) {
            FUN_0c0f9e48(iVar3);
            aod_alarm_cb(puStack_80);
            return 0;
          }
          puVar6 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb73f34,0x2cb73c60,*puVar6);
          FUN_0c0f9e48(iVar3);
          aod_alarm_cb(puStack_80);
        }
        else {
          FUN_0c0f9e48(iVar3);
          aod_alarm_cb(puStack_80);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb73f24,0x2cb73c60,*puVar6);
        }
      }
      else {
        FUN_0c0f9e48(iVar3);
        aod_alarm_cb(puStack_80);
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb73f10,0x2cb73c60,*puVar6);
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb73ec8,0x2cb73c60,iVar3);
  }
  return 0xffffffff;
}


