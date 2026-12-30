// FUN_0c6772ac @ 0xc6772ac  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c6772ac(int *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  ushort uStack_1b2;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  uint auStack_1a4 [4];
  uint uStack_194;
  undefined1 uStack_190;
  undefined1 auStack_18f [57];
  char acStack_156 [306];
  
  FUN_0c65ee24(1);
  switch(*param_1) {
  case 1:
    iVar6 = param_1[1];
    if (iVar6 == 0) goto LAB_0c677318;
    uVar13 = func_0x0c4c85b0(iVar6);
    puVar7 = (undefined4 *)FUN_0c5b149c(iVar6,0);
    aod_alarm_cb(param_1[1]);
    param_1[1] = 0;
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c677318;
    uVar13 = uVar13 >> 1;
    uVar16 = uVar13 + 0xc & 0xffff;
    puVar12 = (undefined4 *)report_screen_on_count_power_event(uVar16);
    if (puVar12 == (undefined4 *)0x0) {
      aod_alarm_cb(puVar7);
      goto LAB_0c677318;
    }
    func_0x0c4c8980(0x20128d68,0,0xff);
    uRam20128d66 = 0xff;
    iVar6 = FUN_0c65e7e8(0x200e0bfc,0xf,0x20128d68,0x800,&uRam20128d66,6000);
    if (((iVar6 == 0) && (*(char *)((int)&uRam20128d66 + uRam20128d66 + 1) == '\0')) &&
       (*(char *)((int)&uRam20128d66 + (uint)uRam20128d66) == -0x70)) {
      func_0x0c4c8980(0x20128d68,0,0xff);
      func_0x0c4c8980(puVar12,0,uVar16);
      *(undefined1 *)((int)puVar12 + 5) = 0x4f;
      *puVar12 = uRam200e0bf0;
      *(char *)((int)puVar12 + 6) = (char)uVar13;
      uVar14 = uVar13 & 0xffff;
      *(char *)(puVar12 + 1) = (char)uVar13 + '\x06';
      func_0x0c4c8db0((int)puVar12 + 7,puVar7,uVar14);
      *(undefined4 *)((int)puVar12 + uVar14 + 7) = uRam200e0bec;
      *(undefined1 *)((int)puVar12 + (uVar16 - 1)) = 0;
      if (((uVar16 == uVar14 + 0xc) &&
          (iVar6 = FUN_0c65e7e8(puVar12,uVar16,0x20128d68,0x800,&uRam20128d66,6000), iVar6 == 0)) &&
         (piVar15 = (int *)report_screen_on_count_power_event(0xc), uVar4 = uRam20128d66,
         piVar15 != (int *)0x0)) {
        *(ushort *)(piVar15 + 1) = uRam20128d66;
        piVar15[2] = 1;
        iVar6 = report_screen_on_count_power_event(uVar4);
        *piVar15 = iVar6;
        if (iVar6 != 0) {
          func_0x0c4c8db0(iVar6,0x20128d68,uVar4);
          goto code_r0x0c6772f4;
        }
        aod_alarm_cb(piVar15);
      }
    }
    aod_alarm_cb(puVar7);
    break;
  case 2:
    puVar12 = (undefined4 *)report_screen_on_count_power_event(0x40);
    uVar3 = uRam200e0be0;
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c677318;
    *puVar12 = uRam200e0bdc;
    *(char *)(puVar12 + 1) = (char)uVar3;
    func_0x0c4c8980(0x20128d68,0,0xff);
    iVar6 = FUN_0c65e7e8(puVar12,5,0x20128d68,0x800,&uRam20128d66,6000);
    if (iVar6 == 0) {
      uVar13 = (uint)uRam20128d66;
      *puVar12 = 0;
      cVar5 = *(char *)((int)&uRam20128d66 + uVar13 + 1);
      *(undefined1 *)(puVar12 + 1) = 0;
      uVar3 = uRam200e0be8;
      if ((cVar5 == '\0') && (*(char *)((int)&uRam20128d66 + uVar13) == -0x70)) {
        *puVar12 = uRam200e0be4;
        *(char *)(puVar12 + 1) = (char)uVar3;
        func_0x0c4c8980(0x20128d68,0,0xff);
        iVar6 = FUN_0c65e7e8(puVar12,5,0x20128d68,0x800,&uRam20128d66,6000);
        if (((iVar6 == 0) &&
            ((*(char *)((int)&uRam20128d66 + uRam20128d66 + 1) == '\0' &&
             (*(char *)((int)&uRam20128d66 + (uint)uRam20128d66) == -0x70)))) &&
           (piVar15 = (int *)report_screen_on_count_power_event(0xc), bVar1 = bRam20128d6a,
           piVar15 != (int *)0x0)) {
          *(ushort *)(piVar15 + 1) = (ushort)bRam20128d6a;
          piVar15[2] = 2;
          iVar6 = report_screen_on_count_power_event(bVar1);
          *piVar15 = iVar6;
          if (iVar6 != 0) {
            func_0x0c4c8db0(iVar6,0x20128d6b,bVar1);
            puVar7 = (undefined4 *)0x0;
            goto code_r0x0c6772f4;
          }
          aod_alarm_cb(piVar15);
        }
      }
    }
    break;
  default:
    piVar15 = (int *)0x0;
    puVar12 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x0;
    goto code_r0x0c6772f4;
  case 5:
    bVar2 = false;
    goto code_r0x0c6774ce;
  case 6:
    bVar2 = true;
code_r0x0c6774ce:
    pcVar11 = acStack_156 + 2;
    func_0x0c4c8980(pcVar11,0,0x40);
    uStack_194 = 0;
    func_0x0c4c8980(0x20128d68,0,0xff);
    uRam20128d66 = 0xff;
    iVar6 = FUN_0c65e7e8(0x200e0bfc,0xf,0x20128d68,0x800,&uRam20128d66,6000);
    if (((iVar6 == 0) && (uVar13 = (uint)uRam20128d66, 1 < uVar13)) &&
       ((ushort)((ushort)*(byte *)((int)&uRam20128d66 + uVar13 + 1) +
                (ushort)*(byte *)((int)&uRam20128d66 + uVar13) * 0x100) == -0x7000)) {
      if (bVar2) {
        iVar8 = 6;
        iVar6 = 0;
        do {
          func_0x0c4c8980(pcVar11,0,0x40);
          bVar1 = *(byte *)(param_1 + 2);
          if ((bVar1 & 1) == 0) {
            if ((bVar1 & 8) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbedbb8,0x40);
              iVar6 = iVar6 + 8;
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xf7 | (byte)((bVar1 & 1) << 3);
              goto code_r0x0c677920;
            }
            if ((bVar1 & 4) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbedb70,0x40);
              iVar6 = iVar6 + 4;
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfb;
              goto code_r0x0c677920;
            }
            if ((bVar1 & 2) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbedb94,0x40);
              iVar6 = iVar6 + 2;
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfd;
              goto code_r0x0c677920;
            }
            if ((bVar1 & 0x10) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbe9d88,0x40);
              iVar6 = iVar6 + 0x10;
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xef;
              goto code_r0x0c677920;
            }
            if ((int)((uint)bVar1 << 0x1a) < 0) {
              FUN_0c130ab8(pcVar11,0x2cbec3e4,0x40);
              iVar6 = iVar6 + 0x20;
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xdf;
              goto code_r0x0c677920;
            }
          }
          else {
            FUN_0c130ab8(pcVar11,0x2cbedb4c,0x40);
            iVar6 = iVar6 + 1;
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
code_r0x0c677920:
            iVar9 = FUN_0c676b78(0x200e0bf8,pcVar11,0,&uStack_194);
            if (iVar9 != 0) {
              FUN_0c65e7e8(iVar9,(undefined2)uStack_194,0x20128d68,0xff,&uRam20128d66,6000);
              aod_alarm_cb(iVar9);
            }
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        FUN_0c31af80(0x2cbef894,iVar6);
      }
      else {
        iVar6 = 6;
        do {
          func_0x0c4c8980(pcVar11,0,0x40);
          bVar1 = *(byte *)(param_1 + 2);
          if ((bVar1 & 1) == 0) {
            if ((bVar1 & 8) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbedbb8,0x40);
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xf7 | (byte)((bVar1 & 1) << 3);
              goto code_r0x0c6775a0;
            }
            if ((bVar1 & 4) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbedb70,0x40);
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfb;
              goto code_r0x0c6775a0;
            }
            if ((bVar1 & 2) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbedb94,0x40);
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfd;
              goto code_r0x0c6775a0;
            }
            if ((bVar1 & 0x10) != 0) {
              FUN_0c130ab8(pcVar11,0x2cbe9d88,0x40);
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xef;
              goto code_r0x0c6775a0;
            }
            if ((int)((uint)bVar1 << 0x1a) < 0) {
              FUN_0c130ab8(pcVar11,0x2cbec3e4,0x40);
              *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xdf;
              goto code_r0x0c6775a0;
            }
          }
          else {
            FUN_0c130ab8(pcVar11,0x2cbedb4c,0x40);
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
code_r0x0c6775a0:
            iVar8 = FUN_0c676b78(0x200e0bf4,pcVar11,0,&uStack_194);
            if (iVar8 != 0) {
              FUN_0c65e7e8(iVar8,uStack_194 & 0xffff,0x20128d68,0xff,&uRam20128d66,6000);
              aod_alarm_cb(iVar8);
            }
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        FUN_0c31af80(0x2cbef894,0);
      }
      if (param_1[1] != 0) {
        aod_alarm_cb();
        param_1[1] = 0;
      }
    }
    goto LAB_0c677318;
  case 7:
    pcVar11 = acStack_156 + 2;
    func_0x0c4c8980(pcVar11,0,300);
    uStack_1ac = 0x50bfca80;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_1b2 = 300;
    auStack_1a4[0] = uRam2cd52c34;
    auStack_1a4[1] = uRam2cd52c38;
    auStack_1a4[2] = uRam2cd52c3c;
    auStack_1a4[3] = uRam2cd52c40;
    puVar18 = auStack_1a4;
    do {
      func_0x0c4c8980(&uStack_194,0,0x40);
      puVar19 = puVar18 + 1;
      uVar16 = *puVar18;
      iVar6 = func_0x0c4c85b0(uVar16);
      uVar13 = (uint)(iVar6 << 0x17) >> 0x18;
      iVar8 = FUN_0c5b149c(uVar16,0);
      if (iVar8 == 0) {
        FUN_0c130d20(3,0x2cc19eac,0x2cd528c4,0x2cc1b114);
      }
      else {
        uStack_194 = 0x4a400;
        uStack_190 = (undefined1)((uint)(iVar6 << 0x17) >> 0x18);
        func_0x0c4c8db0(auStack_18f,iVar8,uVar13);
        FUN_0c65e7e8(&uStack_194,uVar13 + 5,pcVar11,0x800,&uStack_1b2,6000);
        FUN_0c674cf8(pcVar11,uStack_1b2);
        uVar13 = (uint)uStack_1b2;
        if (((uVar13 < 2) || (acStack_156[uVar13] != -0x70)) || (acStack_156[uVar13 + 1] != '\0')) {
          iVar6 = func_0x0c4c9518(uVar16,0x2cbedbb8);
          if (*(char *)((int)param_1 + 9) == '\0') {
            if (iVar6 == 0) {
              uStack_1b0._0_2_ = CONCAT11((byte)iVar6,(undefined1)uStack_1b0);
              bVar1 = bRam20128cf9;
            }
            else {
              iVar6 = func_0x0c4c9518(uVar16,0x2cbedb4c);
              if (iVar6 == 0) {
                uStack_1b0 = uStack_1b0 & 0xffffff00;
                bVar1 = bRam20128cf9;
              }
              else {
                iVar6 = func_0x0c4c9518(uVar16,0x2cbedb70);
                if (iVar6 == 0) {
                  uStack_1b0._0_3_ = (uint3)(ushort)uStack_1b0;
                  bVar1 = bRam20128cf9;
                }
                else {
                  iVar6 = func_0x0c4c9518(uVar16,0x2cbedb94);
                  bVar1 = bRam20128cf9;
                  if (iVar6 == 0) {
                    uStack_1b0 = uStack_1b0 & 0xffffff;
                  }
                }
              }
            }
          }
          else {
            bVar1 = (byte)iVar6;
            if (iVar6 != 0) {
              iVar6 = func_0x0c4c9518(uVar16,0x2cbedb4c);
              if (iVar6 == 0) {
                bRam20128cf8 = 0;
                bVar1 = bRam20128cf9;
              }
              else {
                iVar6 = func_0x0c4c9518(uVar16,0x2cbedb70);
                if (iVar6 == 0) {
                  bRam20128cfa = 0;
                  bVar1 = bRam20128cf9;
                }
                else {
                  iVar6 = func_0x0c4c9518(uVar16,0x2cbedb94);
                  bVar1 = bRam20128cf9;
                  if (iVar6 == 0) {
                    bRam20128cfb = 0;
                  }
                }
              }
            }
          }
          bRam20128cf9 = bVar1;
          aod_alarm_cb(iVar8);
        }
        else {
          func_0x0c4c8980(&uStack_194,0,0x40);
          func_0x0c4c8980(pcVar11,0,300);
          uStack_1b2 = 300;
          FUN_0c65e7e8(&uStack_1ac,5,pcVar11,0x800,&uStack_1b2,6000);
          uVar13 = (uint)uStack_1b2;
          if (((uVar13 < 2) || (pcVar11[uVar13 - 2] != -0x70)) || (acStack_156[uVar13 + 1] != '\0'))
          {
            iVar6 = func_0x0c4c9518(uVar16,0x2cbedbb8);
            if (*(char *)((int)param_1 + 9) == '\0') {
              if (iVar6 == 0) {
                uStack_1b0._0_2_ = CONCAT11((byte)iVar6,(undefined1)uStack_1b0);
                bVar1 = bRam20128cf9;
              }
              else {
                iVar6 = func_0x0c4c9518(uVar16,0x2cbedb4c);
                if (iVar6 == 0) {
                  uStack_1b0 = uStack_1b0 & 0xffffff00;
                  bVar1 = bRam20128cf9;
                }
                else {
                  iVar6 = func_0x0c4c9518(uVar16,0x2cbedb70);
                  if (iVar6 == 0) {
                    uStack_1b0._0_3_ = (uint3)(ushort)uStack_1b0;
                    bVar1 = bRam20128cf9;
                  }
                  else {
                    iVar6 = func_0x0c4c9518(uVar16,0x2cbedb94);
                    bVar1 = bRam20128cf9;
                    if (iVar6 == 0) {
                      uStack_1b0 = uStack_1b0 & 0xffffff;
                    }
                  }
                }
              }
            }
            else {
              bVar1 = (byte)iVar6;
              if (iVar6 != 0) {
                iVar6 = func_0x0c4c9518(uVar16,0x2cbedb4c);
                if (iVar6 == 0) {
                  bRam20128cf8 = 0;
                  bVar1 = bRam20128cf9;
                }
                else {
                  iVar6 = func_0x0c4c9518(uVar16,0x2cbedb70);
                  if (iVar6 == 0) {
                    bRam20128cfa = 0;
                    bVar1 = bRam20128cf9;
                  }
                  else {
                    iVar6 = func_0x0c4c9518(uVar16,0x2cbedb94);
                    bVar1 = bRam20128cf9;
                    if (iVar6 == 0) {
                      bRam20128cfb = 0;
                    }
                  }
                }
              }
            }
          }
          else {
            if (uVar13 == 2) {
              cVar5 = '\0';
            }
            else {
              iVar6 = 0;
              pcVar10 = pcVar11;
              do {
                if ((*pcVar10 == -0x21) && (pcVar10[1] == -0x71)) {
                  cVar5 = acStack_156[iVar6 + 4];
                  goto code_r0x0c677a5a;
                }
                iVar6 = iVar6 + 1;
                pcVar10 = pcVar10 + 1;
              } while (uVar13 - 2 != iVar6);
              cVar5 = '\0';
            }
code_r0x0c677a5a:
            if (*(char *)((int)param_1 + 9) == '\0') {
              FUN_0c676864(cVar5,uVar16,&uStack_1b0);
              bVar1 = bRam20128cf9;
            }
            else {
              FUN_0c676864(cVar5,uVar16,&bRam20128cf8);
              bVar1 = bRam20128cf9;
            }
          }
          bRam20128cf9 = bVar1;
          FUN_0c65e7e8(&uRam200e0bdc,5,pcVar11,0x800,&uStack_1b2,6000);
          aod_alarm_cb(iVar8);
        }
      }
      puVar18 = puVar19;
    } while (puVar19 != &uStack_194);
    uVar16 = uStack_1b0 >> 8 & 0xff;
    uVar17 = uStack_1b0 & 0xff;
    uVar14 = uStack_1b0 >> 0x10 & 0xff;
    uVar13 = uStack_1b0 >> 0x18;
    FUN_0c130d20(6,0x2cc1b120,0x2cd528c4,bRam20128cf9,uVar16,bRam20128cf8,uVar17,bRam20128cfa,uVar14
                 ,bRam20128cfb,uVar13);
    if (*(char *)((int)param_1 + 9) != '\0') goto LAB_0c677318;
    if ((((uVar16 == bRam20128cf9) || (bRam20128cf9 == 0)) &&
        (((uVar14 == bRam20128cfa || (bRam20128cfa == 0)) &&
         ((uVar17 == bRam20128cf8 || (bRam20128cf8 == 0)))))) &&
       ((uVar13 == bRam20128cfb || (bRam20128cfb == 0)))) goto LAB_0c677318;
    piVar15 = (int *)report_screen_on_count_power_event(0xc);
    if (piVar15 != (int *)0x0) {
      iVar6 = *param_1;
      *piVar15 = 0;
      piVar15[2] = iVar6;
      *(undefined2 *)(piVar15 + 1) = 0;
    }
    puVar12 = (undefined4 *)0x0;
    puVar7 = puVar12;
code_r0x0c6772f4:
    iVar6 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x13,piVar15);
    if (iVar6 < 0) {
      if (*piVar15 != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar15);
    }
    if (puVar7 != (undefined4 *)0x0) {
      aod_alarm_cb(puVar7);
    }
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c677318;
    break;
  case 8:
    if (*(byte *)(param_1 + 4) == 0) {
      uRam20128d04 = (uint)*(byte *)(param_1 + 4);
      return;
    }
    uRam20128d04 = param_1[3];
    return;
  }
  aod_alarm_cb(puVar12);
LAB_0c677318:
  if (iRam200e0ba0 == 0x502) {
    FUN_0c65e7e8(&uRam200e0bdc,5,0x20128d68,0x800,&uRam20128d66,6000);
    FUN_0c130d20(6,0x2cc1a85c,0x2cd528c4);
  }
  func_0x0c4c8980(0x20128d68,0,0xff);
  if ((*param_1 == 7) && (*(char *)((int)param_1 + 9) != '\0')) {
    return;
  }
  FUN_0c65ee24(0);
  return;
}


