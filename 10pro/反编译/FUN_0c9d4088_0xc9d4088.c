// FUN_0c9d4088 @ 0xc9d4088  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9d4088(void)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  char *unaff_r4;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar15;
  int iVar16;
  int unaff_r11;
  undefined4 uVar17;
  undefined4 uVar18;
  
  iVar2 = FUN_0c9d08e4();
  if (unaff_r4 == (char *)0x0) {
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccb39a8,0x2cb8991c,0x2cdbeb48);
      return 0;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d42e2);
    (*pcVar1)();
  }
  if (*unaff_r4 == '\0') {
    aod_alarm_cb();
LAB_0c9d40aa:
    aod_alarm_cb(iVar2);
  }
  else {
    aod_alarm_cb();
    if (iVar2 != 0) goto LAB_0c9d40aa;
  }
  if (unaff_r11 < 0) {
    iVar2 = SQRT1_2(0xc0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccb3a28,0x2cb8991c,_FUN_0c9d43f4);
      return 0;
    }
    func_0x0ca00c08(iVar2,0,0xc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9d43f2);
    (*pcVar1)();
  }
  iVar2 = 0;
  uVar14 = 0;
  iVar15 = 0;
  while( true ) {
    if (iVar2 != 0) {
      aod_alarm_cb(iVar2);
    }
    if (uVar14 != 0) {
      aod_alarm_cb(uVar14);
    }
    puVar3 = (uint *)FUN_0c9d08e4();
    if (puVar3 == (uint *)0x0) {
      FUN_0c130d20(3,0x2ccb39d8,0x2cb8991c,_FUN_0c9d43f4);
      return 0;
    }
    if (*puVar3 >> 0x1c == 8) {
      iVar2 = FUN_0c9d08e4();
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccb39d8,0x2cb8991c,_FUN_0c9d43f4);
        aod_alarm_cb(puVar3);
        return 0;
      }
      uVar14 = *(ushort *)(iVar2 + 0x44) & 0x3fc;
      if ((*(ushort *)(iVar2 + 0x44) & 0x3fc) != 0) {
        *(uint *)(unaff_r7 + 0x14) = uVar14;
        uVar14 = FUN_0c9d08e4();
        if (uVar14 == 0) {
          FUN_0c130d20(3,0x2ccb3a00,0x2cb8991c,_FUN_0c9d43f4);
          aod_alarm_cb(puVar3);
          aod_alarm_cb(iVar2);
          return 0;
        }
      }
    }
    else {
      uVar14 = 0;
      iVar2 = 0;
    }
    if (unaff_r11 < iVar15 + 1) break;
    iVar15 = iVar15 + 1;
    aod_alarm_cb(puVar3);
  }
  puVar4 = (uint *)SQRT1_2(0xc0);
  if (puVar4 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb3a28,0x2cb8991c,_FUN_0c9d43f4);
    aod_alarm_cb(puVar3);
    if (iVar2 != 0) {
      aod_alarm_cb(iVar2);
    }
    if (uVar14 == 0) {
      return 0;
    }
    aod_alarm_cb(uVar14);
    return 0;
  }
  func_0x0ca00c08(puVar4,0,0xc0);
  *puVar4 = *puVar3;
  uVar12 = puVar3[1];
  *(uint *)(unaff_r7 + 0xc) = uVar14;
  *(int *)(unaff_r7 + 0x10) = iVar2;
  puVar4[1] = uVar12;
  uVar14 = puVar3[2];
  *(uint **)(unaff_r7 + 8) = puVar3;
  iVar2 = 0;
  puVar4[2] = uVar14;
  *(uint **)(unaff_r7 + 4) = puVar4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r8;
  do {
    uVar12 = puVar3[2];
    uVar14 = puVar3[3];
    if (uVar12 < 0x401) {
      if (uVar12 == 0) {
        puVar4[4] = 0;
      }
      else {
        puVar5 = (undefined4 *)SQRT1_2(uVar12 * 0xc);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2ccb3a7c,0x2cb8991c,0x2cdbeb30);
          puVar4[4] = 0;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c9d08e4(*(undefined4 *)(unaff_r7 + 0x14),uVar14,uVar12 * 0x10)
          ;
          if (puVar6 == (undefined4 *)0x0) {
            aod_alarm_cb(puVar5);
            FUN_0c130d20(3,_FUN_0c9d440c,0x2cb8991c,0x2cdbeb30);
            puVar4[4] = 0;
          }
          else {
            puVar11 = puVar5;
            puVar8 = puVar6;
            do {
              puVar9 = puVar8 + 4;
              *puVar11 = *puVar8;
              puVar11[1] = puVar8[2];
              puVar11[2] = puVar8[3];
              puVar11 = puVar11 + 3;
              puVar8 = puVar9;
            } while (puVar6 + uVar12 * 4 != puVar9);
            aod_alarm_cb(puVar6);
            puVar4[3] = uVar12;
            puVar4[4] = (uint)puVar5;
          }
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2ccb3a50,0x2cb8991c,_FUN_0c9d43f4);
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
  } while (iVar2 != 10);
  iVar16 = *(int *)(unaff_r7 + 4);
  uVar13 = *(undefined4 *)(unaff_r7 + 8);
  iVar15 = *(int *)(unaff_r7 + 0xc);
  puVar5 = *(undefined4 **)(unaff_r7 + 0x10);
  iVar2 = FUN_0c9d1368(*(undefined4 *)(unaff_r7 + 0x14),iVar16 + 0xc,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar16 + 0x6c) = *(undefined4 *)(iVar2 + 8);
    aod_alarm_cb();
  }
  if (puVar5 == (undefined4 *)0x0) {
    aod_alarm_cb(uVar13);
  }
  else {
    puVar11 = (undefined4 *)(iVar16 + 0x70);
    puVar6 = puVar5;
    do {
      uVar18 = *puVar6;
      uVar17 = puVar6[1];
      uVar7 = puVar6[2];
      uVar10 = puVar6[3];
      puVar6 = puVar6 + 4;
      *puVar11 = uVar18;
      puVar11[1] = uVar17;
      puVar11[2] = uVar7;
      puVar11[3] = uVar10;
      puVar11 = puVar11 + 4;
    } while (puVar6 != puVar5 + 0x10);
    *(undefined4 *)(iVar16 + 0xb0) = puVar5[0x10];
    *(uint *)(iVar16 + 0xb4) = *(byte *)(puVar5 + 0x11) & 3;
    uVar14 = ((uint)*(ushort *)(puVar5 + 0x11) << 0x16) >> 0x18;
    *(uint *)(iVar16 + 0xb8) = uVar14;
    if (uVar14 != 0) {
      iVar2 = SQRT1_2(*(ushort *)(puVar5 + 0x11) & 0x3fc);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccb3ad0,0x2cb8991c,_FUN_0c9d43f4);
        aod_alarm_cb(uVar13);
        aod_alarm_cb(puVar5);
        if (iVar15 != 0) {
          aod_alarm_cb(iVar15);
        }
        aod_alarm_cb(iVar16);
        return 0;
      }
      func_0x0ca01220(iVar2,iVar15,*(ushort *)(puVar5 + 0x11) & 0x3fc);
      *(int *)(iVar16 + 0xbc) = iVar2;
      aod_alarm_cb(uVar13);
      aod_alarm_cb(puVar5);
      goto LAB_0c9d427e;
    }
    aod_alarm_cb(uVar13);
    aod_alarm_cb(puVar5);
  }
  if (iVar15 == 0) {
    return iVar16;
  }
LAB_0c9d427e:
  aod_alarm_cb(iVar15);
  return iVar16;
}


