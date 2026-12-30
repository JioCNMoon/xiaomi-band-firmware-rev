// FUN_0c9806b8 @ 0xc9806b8  (thumb)

undefined8 FUN_0c9806b8(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  int iStack_74;
  byte bStack_69;
  undefined8 uStack_68;
  undefined1 auStack_5c [48];
  
  lVar14 = FUN_0c9e4a84();
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || ((char)param_1[1] == '\0')) {
    FUN_0c130d20(3,0x2cca9a04,0x2cca920c,0x2cdb929c);
    return 1;
  }
  uStack_68 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_68,auStack_5c);
  bStack_69 = 0;
  uVar11 = (uint)*(byte *)(param_1 + 1);
  uStack_68 = 0;
  if (uVar11 != 0) {
    iVar9 = *param_1;
    iVar6 = (short)(ushort)*(byte *)(param_1 + 1) * 0x34 + iVar9;
    do {
      piVar10 = (int *)(iVar9 + 0x30);
      iVar9 = iVar9 + 0x34;
      if (*piVar10 == 0) {
        FUN_0c130d20(3,0x2cca9a30,0x2cca920c,0x2cdb929c);
        return 1;
      }
    } while (iVar6 != iVar9);
  }
  bVar1 = *(byte *)((int)param_1 + 5);
  if (4 < bVar1) {
    FUN_0c130d20(3,0x2cca9a60,0x2cca920c,0x2cdb929c);
    return 1;
  }
  if (bVar1 == 2) {
    if ((*(byte *)((int)param_1 + 6) & 0x7f) == 0) {
      FUN_0c130d20(3,0x2cca9a90,0x2cca920c,0x2cdb929c);
      return 1;
    }
    iStack_74 = async_complete_screen_state_change(1,uVar11 << 4);
    if (iStack_74 == 0) goto LAB_0c9809b2;
  }
  else {
    iStack_74 = async_complete_screen_state_change(1,uVar11 << 4);
    if (iStack_74 == 0) goto LAB_0c9809b2;
    if (bVar1 == 0) {
      if (uVar11 == 0) {
LAB_0c98095c:
        FUN_0c130d20(3,0x2cca9ab8,0x2cca920c,0x2cdb929c);
        return 3;
      }
      bVar13 = true;
      uVar11 = 0;
      bVar12 = false;
      iVar6 = iStack_74;
      do {
        lVar16 = FUN_0c134b24(uVar11 * 0x34 + *param_1);
        iVar9 = (int)((ulonglong)lVar16 >> 0x20);
        uVar8 = (uint)lVar16;
        lVar17 = FUN_0c134b24(auStack_5c);
        iVar7 = (int)((ulonglong)lVar17 >> 0x20);
        uVar5 = (uint)lVar17;
        if ((int)((iVar9 - iVar7) - (uint)(uVar8 < uVar5)) < 0 ==
            (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar8 < uVar5)))) {
          if (bVar12) {
            bVar12 = true;
            bVar13 = false;
          }
          else {
            lVar16 = lVar16 - lVar17;
            iVar9 = (int)((ulonglong)lVar16 >> 0x20);
            if (lVar16 == 0) {
              bVar12 = true;
              bVar13 = false;
              bStack_69 = (byte)uVar11;
              uStack_68 = 0;
            }
            else if (((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) ||
                    (bVar13 = (uint)lVar16 < (uint)uStack_68,
                    (int)((iVar9 - uStack_68._4_4_) - (uint)bVar13) < 0 !=
                    (SBORROW4(iVar9,uStack_68._4_4_) !=
                    SBORROW4(iVar9 - uStack_68._4_4_,(uint)bVar13)))) {
              bVar13 = false;
              bStack_69 = (byte)uVar11;
              uStack_68 = lVar16;
            }
            else {
              bVar13 = false;
            }
          }
        }
        else {
          FUN_0c130d20(3,0x2cca998c,0x2cca920c,0x2cdb92bc,uVar5,uVar8);
          *(undefined1 *)(iVar6 + 8) = 1;
        }
        uVar11 = uVar11 + 1;
        iVar6 = iVar6 + 0x10;
      } while ((uVar11 & 0xff) < (uint)*(byte *)(param_1 + 1));
      if (bVar13) goto LAB_0c98095c;
    }
  }
  puVar4 = (undefined4 *)async_complete_screen_state_change(1,0xc0);
  if (puVar4 != (undefined4 *)0x0) {
    iVar6 = async_complete_screen_state_change(1,8);
    puVar4[0x26] = iVar6;
    uVar2 = uRam20125700;
    if (iVar6 != 0) {
      *puVar4 = 5;
      puVar4[1] = 0;
      puVar4[2] = puVar4;
      FUN_0c223994(uVar2,puVar4 + 2);
      iVar6 = (int)puRam2013dbd8;
      puVar3 = puVar4 + 0x24;
      puVar4[0x24] = puRam2013dbd8;
      puRam2013dbd8 = puVar3;
      puVar4[0x25] = 0x2013dbd8;
      *(undefined4 **)(iVar6 + 4) = puVar4 + 0x24;
      piVar10 = (int *)puVar4[0x26];
      iVar6 = *param_1;
      piVar10[1] = param_1[1];
      *piVar10 = iVar6;
      *(undefined2 *)(puVar4 + 0x29) = 0xffff;
      puVar4[0x27] = iStack_74;
      bVar1 = *(byte *)(param_1 + 1);
      *(undefined1 *)(puVar4 + 0x2e) = 2;
      piVar10 = (int *)puVar4[0x26];
      iVar6 = report_screen_on_count_power_event((uint)bVar1 * 0x34);
      *piVar10 = iVar6;
      if (iVar6 == 0) {
        FUN_0c130d20(3,0x2cca9938,0x2cca920c,0x2cdb929c);
        FUN_0c130d20(6,0x2cca9590,0x2cca920c,0x2cdb93c8,*puVar4,puVar4[1]);
        piVar10 = (int *)puVar4[0x26];
        if (piVar10 != (int *)0x0) {
          if ((*(char *)(puVar4 + 0x2e) == '\x02') && (*piVar10 != 0)) {
            aod_alarm_cb();
            *piVar10 = 0;
          }
          aod_alarm_cb(puVar4[0x26]);
        }
        if (puVar4[0x27] != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(puVar4);
        return 2;
      }
      func_0x0ca01220(iVar6,*param_1,(uint)bVar1 * 0x34);
      if (*(char *)((int)param_1 + 5) == '\0') {
        uVar8 = (uint)*(byte *)(piVar10 + 1);
        uVar11 = 0;
        if (uVar8 != 0) {
          do {
            bVar12 = bStack_69 == uVar11;
            uVar11 = uVar11 + 1;
            if (bVar12) break;
          } while (uVar8 != uVar11);
        }
      }
      else {
        FUN_0c97e7c0(puVar4,auStack_5c,&uStack_68,&bStack_69,0);
      }
      uVar11 = (uint)uStack_68;
      *(longlong *)(puVar4 + 0x2a) =
           lVar14 + CONCAT44((uStack_68._4_4_ +
                             ((((uStack_68._4_4_ << 5 | (uint)uStack_68 >> 0x1b) - uStack_68._4_4_)
                              - (uint)((uint)uStack_68 * 0x20 < (uint)uStack_68)) * 4 |
                             (uint)uStack_68 * 0x1f >> 0x1e) +
                             (uint)CARRY4((uint)uStack_68 * 0x7c,(uint)uStack_68)) * 8 |
                             (uint)uStack_68 * 0x7d >> 0x1d,(uint)uStack_68 * 1000);
      uVar15 = FUN_0c97f4b0(puVar4);
      FUN_0c130d20(6,0x2cca98fc,0x2cca920c,0x2cdb929c,uVar15,2,uVar11);
      return uVar15;
    }
    aod_alarm_cb(puVar4);
  }
LAB_0c9809b2:
  FUN_0c130d20(3,0x2cca9938,0x2cca920c,0x2cdb929c);
  return 2;
}


