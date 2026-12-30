// FUN_0c9d407c @ 0xc9d407c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9d407c(void)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar16;
  int iVar17;
  int unaff_r11;
  undefined4 uVar18;
  undefined4 uVar19;
  
  pcVar2 = (char *)FUN_0c9d08e4();
  iVar3 = FUN_0c9d08e4();
  if (pcVar2 == (char *)0x0) {
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb39a8,0x2cb8991c,0x2cdbeb48);
      return 0;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d42e2);
    (*pcVar1)();
  }
  if (*pcVar2 == '\0') {
    aod_alarm_cb(pcVar2);
LAB_0c9d40aa:
    aod_alarm_cb(iVar3);
  }
  else {
    aod_alarm_cb(pcVar2);
    if (iVar3 != 0) goto LAB_0c9d40aa;
  }
  if (unaff_r11 < 0) {
    iVar3 = SQRT1_2(0xc0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb3a28,0x2cb8991c,_FUN_0c9d43f4);
      return 0;
    }
    func_0x0ca00c08(iVar3,0,0xc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d43f2);
    (*pcVar1)();
  }
  iVar3 = 0;
  uVar15 = 0;
  iVar16 = 0;
  while( true ) {
    if (iVar3 != 0) {
      aod_alarm_cb(iVar3);
    }
    if (uVar15 != 0) {
      aod_alarm_cb(uVar15);
    }
    puVar4 = (uint *)FUN_0c9d08e4();
    if (puVar4 == (uint *)0x0) {
      FUN_0c130d20(3,0x2ccb39d8,0x2cb8991c,_FUN_0c9d43f4);
      return 0;
    }
    if (*puVar4 >> 0x1c == 8) {
      iVar3 = FUN_0c9d08e4();
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb39d8,0x2cb8991c,_FUN_0c9d43f4);
        aod_alarm_cb(puVar4);
        return 0;
      }
      uVar15 = *(ushort *)(iVar3 + 0x44) & 0x3fc;
      if ((*(ushort *)(iVar3 + 0x44) & 0x3fc) != 0) {
        *(uint *)(unaff_r7 + 0x14) = uVar15;
        uVar15 = FUN_0c9d08e4();
        if (uVar15 == 0) {
          FUN_0c130d20(3,0x2ccb3a00,0x2cb8991c,_FUN_0c9d43f4);
          aod_alarm_cb(puVar4);
          aod_alarm_cb(iVar3);
          return 0;
        }
      }
    }
    else {
      uVar15 = 0;
      iVar3 = 0;
    }
    if (unaff_r11 < iVar16 + 1) break;
    iVar16 = iVar16 + 1;
    aod_alarm_cb(puVar4);
  }
  puVar5 = (uint *)SQRT1_2(0xc0);
  if (puVar5 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb3a28,0x2cb8991c,_FUN_0c9d43f4);
    aod_alarm_cb(puVar4);
    if (iVar3 != 0) {
      aod_alarm_cb(iVar3);
    }
    if (uVar15 == 0) {
      return 0;
    }
    aod_alarm_cb(uVar15);
    return 0;
  }
  func_0x0ca00c08(puVar5,0,0xc0);
  *puVar5 = *puVar4;
  uVar13 = puVar4[1];
  *(uint *)(unaff_r7 + 0xc) = uVar15;
  *(int *)(unaff_r7 + 0x10) = iVar3;
  puVar5[1] = uVar13;
  uVar15 = puVar4[2];
  *(uint **)(unaff_r7 + 8) = puVar4;
  iVar3 = 0;
  puVar5[2] = uVar15;
  *(uint **)(unaff_r7 + 4) = puVar5;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r8;
  do {
    uVar13 = puVar4[2];
    uVar15 = puVar4[3];
    if (uVar13 < 0x401) {
      if (uVar13 == 0) {
        puVar5[4] = 0;
      }
      else {
        puVar6 = (undefined4 *)SQRT1_2(uVar13 * 0xc);
        if (puVar6 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2ccb3a7c,0x2cb8991c,0x2cdbeb30);
          puVar5[4] = 0;
        }
        else {
          puVar7 = (undefined4 *)FUN_0c9d08e4(*(undefined4 *)(unaff_r7 + 0x14),uVar15,uVar13 * 0x10)
          ;
          if (puVar7 == (undefined4 *)0x0) {
            aod_alarm_cb(puVar6);
            FUN_0c130d20(3,_FUN_0c9d440c,0x2cb8991c,0x2cdbeb30);
            puVar5[4] = 0;
          }
          else {
            puVar12 = puVar6;
            puVar9 = puVar7;
            do {
              puVar10 = puVar9 + 4;
              *puVar12 = *puVar9;
              puVar12[1] = puVar9[2];
              puVar12[2] = puVar9[3];
              puVar12 = puVar12 + 3;
              puVar9 = puVar10;
            } while (puVar7 + uVar13 * 4 != puVar10);
            aod_alarm_cb(puVar7);
            puVar5[3] = uVar13;
            puVar5[4] = (uint)puVar6;
          }
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb3a50,0x2cb8991c,_FUN_0c9d43f4);
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 2;
  } while (iVar3 != 10);
  iVar17 = *(int *)(unaff_r7 + 4);
  uVar14 = *(undefined4 *)(unaff_r7 + 8);
  iVar16 = *(int *)(unaff_r7 + 0xc);
  puVar6 = *(undefined4 **)(unaff_r7 + 0x10);
  iVar3 = FUN_0c9d1368(*(undefined4 *)(unaff_r7 + 0x14),iVar17 + 0xc,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar17 + 0x6c) = *(undefined4 *)(iVar3 + 8);
    aod_alarm_cb();
  }
  if (puVar6 == (undefined4 *)0x0) {
    aod_alarm_cb(uVar14);
  }
  else {
    puVar12 = (undefined4 *)(iVar17 + 0x70);
    puVar7 = puVar6;
    do {
      uVar19 = *puVar7;
      uVar18 = puVar7[1];
      uVar8 = puVar7[2];
      uVar11 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar12 = uVar19;
      puVar12[1] = uVar18;
      puVar12[2] = uVar8;
      puVar12[3] = uVar11;
      puVar12 = puVar12 + 4;
    } while (puVar7 != puVar6 + 0x10);
    *(undefined4 *)(iVar17 + 0xb0) = puVar6[0x10];
    *(uint *)(iVar17 + 0xb4) = *(byte *)(puVar6 + 0x11) & 3;
    uVar15 = ((uint)*(ushort *)(puVar6 + 0x11) << 0x16) >> 0x18;
    *(uint *)(iVar17 + 0xb8) = uVar15;
    if (uVar15 != 0) {
      iVar3 = SQRT1_2(*(ushort *)(puVar6 + 0x11) & 0x3fc);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb3ad0,0x2cb8991c,_FUN_0c9d43f4);
        aod_alarm_cb(uVar14);
        aod_alarm_cb(puVar6);
        if (iVar16 != 0) {
          aod_alarm_cb(iVar16);
        }
        aod_alarm_cb(iVar17);
        return 0;
      }
      func_0x0ca01220(iVar3,iVar16,*(ushort *)(puVar6 + 0x11) & 0x3fc);
      *(int *)(iVar17 + 0xbc) = iVar3;
      aod_alarm_cb(uVar14);
      aod_alarm_cb(puVar6);
      goto LAB_0c9d427e;
    }
    aod_alarm_cb(uVar14);
    aod_alarm_cb(puVar6);
  }
  if (iVar16 == 0) {
    return iVar17;
  }
LAB_0c9d427e:
  aod_alarm_cb(iVar16);
  return iVar17;
}


