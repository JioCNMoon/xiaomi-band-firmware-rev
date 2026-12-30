// FUN_0c9d1478 @ 0xc9d1478  (thumb)

uint * FUN_0c9d1478(undefined4 param_1,int param_2)

{
  code *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  
  pbVar2 = (byte *)FUN_0c9d08e4(param_1,0x1d,1);
  pbVar3 = (byte *)FUN_0c9d08e4(param_1,0x18,1);
  if (pbVar2 == (byte *)0x0) {
    if (pbVar3 == (byte *)0x0) {
      FUN_0c130d20(3,0x2ccb39a8,0x2cb8991c,0x2cdbea14);
      return (uint *)0x0;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d16e2);
    (*pcVar1)();
  }
  if (*pbVar2 == 0) {
    iVar17 = (*pbVar3 + 0x2a) * 4;
    aod_alarm_cb(pbVar2);
LAB_0c9d14b6:
    aod_alarm_cb(pbVar3);
  }
  else {
    iVar17 = (*pbVar2 + 0x2a) * 4;
    aod_alarm_cb(pbVar2);
    if (pbVar3 != (byte *)0x0) goto LAB_0c9d14b6;
  }
  if (-1 < param_2) {
    uVar14 = 0;
    puVar16 = (uint *)0x0;
    iVar18 = 0;
    do {
      if (puVar16 != (uint *)0x0) {
        aod_alarm_cb(puVar16);
      }
      if (uVar14 != 0) {
        aod_alarm_cb(uVar14);
      }
      puVar4 = (uint *)FUN_0c9d08e4(param_1,iVar17,0x68);
      if (puVar4 == (uint *)0x0) {
LAB_0c9d16ac:
        FUN_0c130d20(3,0x2ccb39d8,0x2cb8991c,0x2cdbea24);
        return (uint *)0x0;
      }
      if (*puVar4 >> 0x1c == 8) {
        puVar16 = (uint *)FUN_0c9d08e4(param_1,iVar17 + 0x68,0x48);
        if (puVar16 == (uint *)0x0) goto LAB_0c9d16ac;
        uVar15 = (ushort)puVar16[0x11] & 0x3fc;
        if (((ushort)puVar16[0x11] & 0x3fc) == 0) {
          iVar11 = 0xb0;
          uVar14 = uVar15;
        }
        else {
          uVar14 = FUN_0c9d08e4(param_1,iVar17 + 0xb0,uVar15);
          if (uVar14 == 0) {
            FUN_0c130d20(3,0x2ccb3a00,0x2cb8991c,0x2cdbea24);
            aod_alarm_cb(puVar4);
            aod_alarm_cb(puVar16);
            return (uint *)0x0;
          }
          iVar11 = uVar15 + 0xb0;
        }
      }
      else {
        uVar14 = 0;
        iVar11 = 0x68;
        puVar16 = (uint *)0x0;
      }
      if (param_2 < iVar18 + 1) goto LAB_0c9d154c;
      iVar18 = iVar18 + 1;
      iVar17 = iVar17 + iVar11;
      aod_alarm_cb(puVar4);
    } while( true );
  }
  iVar17 = SQRT1_2(0xc0);
  if (iVar17 != 0) {
    func_0x0ca00c08(iVar17,0,0xc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d1774);
    (*pcVar1)();
  }
LAB_0c9d1750:
  FUN_0c130d20(3,0x2ccb3a28,0x2cb8991c,0x2cdbea24);
  return (uint *)0x0;
LAB_0c9d154c:
  puVar5 = (uint *)SQRT1_2(0xc0);
  if (puVar5 != (uint *)0x0) {
    func_0x0ca00c08(puVar5,0,0xc0);
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    iVar17 = 0;
    puVar5[2] = puVar4[2];
    puVar13 = puVar4;
    puVar12 = puVar5;
    do {
      uVar19 = puVar13[2];
      uVar15 = puVar13[3];
      if (uVar19 < 0x401) {
        if (uVar19 == 0) {
          puVar12[4] = 0;
        }
        else {
          puVar6 = (undefined4 *)SQRT1_2(uVar19 * 0xc);
          if (puVar6 == (undefined4 *)0x0) {
            FUN_0c130d20(3,0x2ccb3a7c,0x2cb8991c,0x2cdbe9fc);
            puVar12[4] = 0;
          }
          else {
            puVar7 = (undefined4 *)FUN_0c9d08e4(param_1,uVar15,uVar19 * 0x10);
            if (puVar7 == (undefined4 *)0x0) {
              aod_alarm_cb(puVar6);
              FUN_0c130d20(3,0x2ccb3aa0,0x2cb8991c,0x2cdbe9fc);
              puVar12[4] = 0;
            }
            else {
              puVar8 = puVar6;
              puVar9 = puVar7;
              do {
                puVar10 = puVar9 + 4;
                *puVar8 = *puVar9;
                puVar8[1] = puVar9[2];
                puVar8[2] = puVar9[3];
                puVar8 = puVar8 + 3;
                puVar9 = puVar10;
              } while (puVar7 + uVar19 * 4 != puVar10);
              aod_alarm_cb(puVar7);
              puVar12[3] = uVar19;
              puVar12[4] = (uint)puVar6;
            }
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2ccb3a50,0x2cb8991c,0x2cdbea24,iVar17,uVar19);
      }
      iVar17 = iVar17 + 1;
      puVar13 = puVar13 + 2;
      puVar12 = puVar12 + 2;
    } while (iVar17 != 0xc);
    iVar17 = FUN_0c9d1368(param_1,puVar5 + 3,0);
    if (iVar17 != 0) {
      puVar5[0x1b] = *(uint *)(iVar17 + 8);
      aod_alarm_cb();
    }
    if (puVar16 == (uint *)0x0) {
      aod_alarm_cb(puVar4);
    }
    else {
      puVar12 = puVar5 + 0x1c;
      puVar13 = puVar16;
      do {
        uVar21 = *puVar13;
        uVar20 = puVar13[1];
        uVar15 = puVar13[2];
        uVar19 = puVar13[3];
        puVar13 = puVar13 + 4;
        *puVar12 = uVar21;
        puVar12[1] = uVar20;
        puVar12[2] = uVar15;
        puVar12[3] = uVar19;
        puVar12 = puVar12 + 4;
      } while (puVar13 != puVar16 + 0x10);
      puVar5[0x2c] = puVar16[0x10];
      puVar5[0x2d] = (byte)puVar16[0x11] & 3;
      uVar15 = ((uint)(ushort)puVar16[0x11] << 0x16) >> 0x18;
      puVar5[0x2e] = uVar15;
      if (uVar15 != 0) {
        uVar15 = SQRT1_2((ushort)puVar16[0x11] & 0x3fc);
        if (uVar15 == 0) {
          FUN_0c130d20(3,0x2ccb3ad0,0x2cb8991c,0x2cdbea24);
          aod_alarm_cb(puVar4);
          aod_alarm_cb(puVar16);
          if (uVar14 != 0) {
            aod_alarm_cb(uVar14);
          }
          aod_alarm_cb(puVar5);
          return (uint *)0x0;
        }
        func_0x0ca01220(uVar15,uVar14,(ushort)puVar16[0x11] & 0x3fc);
        puVar5[0x2f] = uVar15;
        aod_alarm_cb(puVar4);
        aod_alarm_cb(puVar16);
        goto LAB_0c9d1682;
      }
      aod_alarm_cb(puVar4);
      aod_alarm_cb(puVar16);
    }
    if (uVar14 == 0) {
      return puVar5;
    }
LAB_0c9d1682:
    aod_alarm_cb(uVar14);
    return puVar5;
  }
  aod_alarm_cb(puVar4);
  goto LAB_0c9d1750;
}


