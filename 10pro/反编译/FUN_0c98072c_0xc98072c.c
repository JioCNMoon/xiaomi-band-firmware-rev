// FUN_0c98072c @ 0xc98072c  (thumb)

undefined8 FUN_0c98072c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *unaff_r4;
  uint uVar10;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  
  do {
    piVar7 = (int *)(param_4 + 0x30);
    param_4 = param_4 + 0x34;
    if (*piVar7 == 0) {
      FUN_0c130d20(3,0x2cca9a30,0x2cca920c,0x2cdb929c);
      return 1;
    }
  } while (param_2 != param_4);
  bVar1 = *(byte *)((int)unaff_r4 + 5);
  if (4 < bVar1) {
    FUN_0c130d20(3,0x2cca9a60,0x2cca920c,0x2cdb929c);
    return 1;
  }
  if (bVar1 == 2) {
    if ((*(byte *)((int)unaff_r4 + 6) & 0x7f) == 0) {
      FUN_0c130d20(3,0x2cca9a90,0x2cca920c,0x2cdb929c);
      return 1;
    }
    iVar3 = async_complete_screen_state_change(1,unaff_r5 << 4);
    *(int *)(unaff_r7 + 0xc) = iVar3;
    if (iVar3 == 0) goto LAB_0c9809b2;
  }
  else {
    iVar3 = async_complete_screen_state_change(1,unaff_r5 << 4);
    *(int *)(unaff_r7 + 0xc) = iVar3;
    if (iVar3 == 0) goto LAB_0c9809b2;
    if (bVar1 == 0) {
      if (unaff_r5 == 0) {
LAB_0c98095c:
        FUN_0c130d20(3,0x2cca9ab8,0x2cca920c,0x2cdb929c);
        return 3;
      }
      *(uint *)(unaff_r7 + 8) = unaff_r6;
      bVar12 = true;
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 4) = unaff_r8;
      uVar10 = 0;
      bVar11 = false;
      do {
        lVar15 = FUN_0c134b24(uVar10 * 0x34 + *unaff_r4);
        iVar5 = (int)((ulonglong)lVar15 >> 0x20);
        lVar16 = FUN_0c134b24(unaff_r7 + 0x24);
        iVar9 = (int)((ulonglong)lVar16 >> 0x20);
        bVar13 = (uint)lVar15 < (uint)lVar16;
        if ((int)((iVar5 - iVar9) - (uint)bVar13) < 0 ==
            (SBORROW4(iVar5,iVar9) != SBORROW4(iVar5 - iVar9,(uint)bVar13))) {
          if (bVar11) {
            bVar11 = true;
            bVar12 = false;
          }
          else {
            lVar15 = lVar15 - lVar16;
            iVar5 = (int)((ulonglong)lVar15 >> 0x20);
            if (lVar15 == 0) {
              *(undefined8 *)(unaff_r7 + 0x18) = 0;
              bVar11 = true;
              bVar12 = false;
              *(char *)(unaff_r7 + 0x17) = (char)uVar10;
            }
            else {
              uVar6 = *(uint *)(unaff_r7 + 0x18);
              iVar9 = *(int *)(unaff_r7 + 0x1c);
              if ((uVar6 == 0 && iVar9 == 0) ||
                 (bVar12 = (uint)lVar15 < uVar6,
                 (int)((iVar5 - iVar9) - (uint)bVar12) < 0 !=
                 (SBORROW4(iVar5,iVar9) != SBORROW4(iVar5 - iVar9,(uint)bVar12)))) {
                bVar12 = false;
                *(longlong *)(unaff_r7 + 0x18) = lVar15;
                *(char *)(unaff_r7 + 0x17) = (char)uVar10;
              }
              else {
                bVar12 = false;
              }
            }
          }
        }
        else {
          FUN_0c130d20(3,0x2cca998c,0x2cca920c,0x2cdb92bc);
          *(undefined1 *)(iVar3 + 8) = 1;
        }
        uVar10 = uVar10 + 1;
        iVar3 = iVar3 + 0x10;
      } while ((uVar10 & 0xff) < (uint)*(byte *)(unaff_r4 + 1));
      unaff_r8 = *(int *)(unaff_r7 + 4);
      unaff_r6 = *(uint *)(unaff_r7 + 8);
      if (bVar12) goto LAB_0c98095c;
    }
  }
  puVar4 = (undefined4 *)async_complete_screen_state_change(1,0xc0);
  if (puVar4 != (undefined4 *)0x0) {
    iVar3 = async_complete_screen_state_change(1,8);
    puVar4[0x26] = iVar3;
    uVar8 = uRam20125700;
    if (iVar3 != 0) {
      *puVar4 = 5;
      puVar4[1] = 0;
      puVar4[2] = puVar4;
      FUN_0c223994(uVar8,puVar4 + 2);
      iVar3 = (int)puRam2013dbd8;
      puVar2 = puVar4 + 0x24;
      puVar4[0x24] = puRam2013dbd8;
      puRam2013dbd8 = puVar2;
      puVar4[0x25] = 0x2013dbd8;
      *(undefined4 **)(iVar3 + 4) = puVar4 + 0x24;
      piVar7 = (int *)puVar4[0x26];
      iVar3 = *unaff_r4;
      piVar7[1] = unaff_r4[1];
      *piVar7 = iVar3;
      uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
      *(undefined2 *)(puVar4 + 0x29) = 0xffff;
      puVar4[0x27] = uVar8;
      bVar1 = *(byte *)(unaff_r4 + 1);
      *(undefined1 *)(puVar4 + 0x2e) = 2;
      piVar7 = (int *)puVar4[0x26];
      iVar3 = report_screen_on_count_power_event((uint)bVar1 * 0x34);
      *piVar7 = iVar3;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cca9938,0x2cca920c,0x2cdb929c);
        FUN_0c130d20(6,0x2cca9590,0x2cca920c,0x2cdb93c8);
        piVar7 = (int *)puVar4[0x26];
        if (piVar7 != (int *)0x0) {
          if ((*(char *)(puVar4 + 0x2e) == '\x02') && (*piVar7 != 0)) {
            aod_alarm_cb();
            *piVar7 = 0;
          }
          aod_alarm_cb(puVar4[0x26]);
        }
        if (puVar4[0x27] != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(puVar4);
        return 2;
      }
      func_0x0ca01220(iVar3,*unaff_r4,(uint)bVar1 * 0x34);
      if (*(char *)((int)unaff_r4 + 5) == '\0') {
        uVar6 = (uint)*(byte *)(piVar7 + 1);
        uVar10 = 0;
        if (uVar6 != 0) {
          do {
            bVar11 = *(byte *)(unaff_r7 + 0x17) == uVar10;
            uVar10 = uVar10 + 1;
            if (bVar11) break;
          } while (uVar6 != uVar10);
        }
      }
      else {
        FUN_0c97e7c0(puVar4,unaff_r7 + 0x24,unaff_r7 + 0x18,unaff_r7 + 0x17);
      }
      uVar10 = *(uint *)(unaff_r7 + 0x18);
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      puVar4[0x2a] = unaff_r6 + uVar10 * 1000;
      puVar4[0x2b] = unaff_r8 +
                     ((iVar3 + ((((iVar3 << 5 | uVar10 >> 0x1b) - iVar3) -
                                (uint)(uVar10 * 0x20 < uVar10)) * 4 | uVar10 * 0x1f >> 0x1e) +
                               (uint)CARRY4(uVar10 * 0x7c,uVar10)) * 8 | uVar10 * 0x7d >> 0x1d) +
                     (uint)CARRY4(unaff_r6,uVar10 * 1000);
      uVar14 = FUN_0c97f4b0(puVar4);
      FUN_0c130d20(6,0x2cca98fc,0x2cca920c,0x2cdb929c);
      return uVar14;
    }
    aod_alarm_cb(puVar4);
  }
LAB_0c9809b2:
  FUN_0c130d20(3,0x2cca9938,0x2cca920c,0x2cdb929c);
  return 2;
}


