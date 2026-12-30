// FUN_0c8e83b0 @ 0xc8e83b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c8e83b0(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint unaff_r4;
  int *piVar7;
  char *pcVar8;
  undefined4 unaff_r5;
  undefined4 uVar9;
  int unaff_r7;
  char *pcVar10;
  char *pcVar11;
  short sVar12;
  int unaff_r11;
  int in_r12;
  
code_r0x0c8e83b0:
  func_0x0ca000a0(unaff_r5,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0ca00f90(*(undefined4 *)(unaff_r11 + 4),unaff_r4,0);
  sVar12 = *(short *)(unaff_r7 + 0x4e);
LAB_0c8e8248:
  pcVar11 = (char *)0x2cca7348;
  pcVar8 = (char *)0x2cca7348;
  do {
    pcVar6 = pcVar8;
    pcVar8 = pcVar6 + 1;
  } while (*pcVar8 != '\0');
  if (sVar12 != 3) {
LAB_0c8e840a:
    iVar3 = FUN_0c124180(0x2cc8eadc,0x483,0);
    return iVar3 << 2;
  }
  pcVar8 = *(char **)(unaff_r7 + 0x48);
  pcVar10 = pcVar8 + *(int *)(unaff_r7 + 0x40) * 0x20;
  sVar12 = 3;
  if (pcVar8 != pcVar10) {
    pcVar6 = pcVar6 + -0x2cca7347;
    do {
      if (-1 < (int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x15)) goto LAB_0c8e81d2;
      if ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x13) < 0) {
        pcVar5 = pcVar8;
        if (pcVar6 == (char *)(0xd - (uint)(byte)pcVar8[0xd])) {
LAB_0c8e8436:
          if ((pcVar5 == (char *)0x2cca7348) ||
             (iVar3 = FUN_0c130b48(0x2cca7348,pcVar5,pcVar6), iVar3 == 0)) {
            if (pcVar10 != pcVar8) {
              if (-1 < (int)((uint)*(ushort *)(pcVar8 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
              if ((int)((uint)*(ushort *)(pcVar8 + 0x1e) << 0x13) < 0) {
                pcVar8 = pcVar8 + 0x10;
              }
              else {
                pcVar8 = *(char **)(pcVar8 + 0x18);
              }
              uVar2 = FUN_0c9704d8(pcVar8);
              uVar9 = *(undefined4 *)(unaff_r11 + 4);
              *(uint *)(unaff_r7 + 0x20) = uVar2;
              uVar4 = FUN_0c971878();
              *(char *)(unaff_r7 + 8) = (char)uVar4;
              *(char *)(unaff_r7 + 10) = (char)((uint)uVar4 >> 0x10);
              *(char *)(unaff_r7 + 9) = (char)((uint)uVar4 >> 8);
              func_0x0ca000a0(uVar9,*(undefined4 *)(unaff_r7 + 8),0x50000);
              func_0x0ca00f90(*(undefined4 *)(unaff_r11 + 4),uVar2 >> 0x18,0x50000);
              sVar12 = *(short *)(unaff_r7 + 0x4e);
            }
            break;
          }
        }
      }
      else if (pcVar6 == *(char **)pcVar8) {
        pcVar5 = *(char **)(pcVar8 + 8);
        goto LAB_0c8e8436;
      }
      pcVar8 = pcVar8 + 0x20;
    } while (pcVar8 != pcVar10);
  }
  pcVar11 = (char *)0x2cca7354;
  pcVar6 = (char *)0x2cca7354;
  do {
    pcVar8 = pcVar6;
    pcVar6 = pcVar8 + 1;
  } while (*pcVar6 != '\0');
  if (sVar12 == 3) {
    pcVar6 = *(char **)(unaff_r7 + 0x48);
    pcVar10 = pcVar6 + *(int *)(unaff_r7 + 0x40) * 0x20;
    sVar12 = 3;
    pcVar5 = _FUN_0c8e86d0;
    if (pcVar6 == pcVar10) goto LAB_0c8e8522;
    pcVar8 = pcVar8 + -0x2cca7353;
    do {
      if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x15)) goto LAB_0c8e81d2;
      pcVar1 = pcVar6;
      if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x13)) goto LAB_0c8e84ae;
      if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar6[0xd])) goto LAB_0c8e84b8;
LAB_0c8e82d0:
      pcVar6 = pcVar1 + 0x20;
      pcVar5 = _FUN_0c8e86d0;
    } while (pcVar6 != pcVar10);
LAB_0c8e8522:
    do {
      pcVar11 = _FUN_0c8e86d0;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (sVar12 == 3) {
      pcVar6 = *(char **)(unaff_r7 + 0x48);
      pcVar8 = pcVar5 + -(int)_FUN_0c8e86d0;
      pcVar10 = pcVar6 + *(int *)(unaff_r7 + 0x40) * 0x20;
      for (; pcVar10 != pcVar6; pcVar6 = pcVar6 + 0x20) {
        if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x15)) goto LAB_0c8e81d2;
        if ((int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x13) < 0) {
          pcVar5 = pcVar6;
          if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar6[0xd])) {
LAB_0c8e8562:
            if ((pcVar5 == pcVar11) ||
               (iVar3 = FUN_0c130b48(_FUN_0c8e86d0,pcVar5,pcVar8), iVar3 == 0)) {
              if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
              if ((int)((uint)*(ushort *)(pcVar6 + 0x1e) << 0x13) < 0) {
                pcVar6 = pcVar6 + 0x10;
              }
              else {
                pcVar6 = *(char **)(pcVar6 + 0x18);
              }
              FUN_0c15d974(unaff_r11 + 0xc,pcVar6);
              sVar12 = *(short *)(unaff_r7 + 0x4e);
              break;
            }
          }
        }
        else if (pcVar8 == *(char **)pcVar6) {
          pcVar5 = *(char **)(pcVar6 + 8);
          goto LAB_0c8e8562;
        }
      }
      pcVar8 = (char *)0x2cca7374;
      pcVar6 = (char *)0x2cca7374;
      do {
        pcVar11 = pcVar6;
        pcVar6 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      if (sVar12 == 3) {
        pcVar6 = *(char **)(unaff_r7 + 0x48);
        pcVar11 = pcVar11 + -0x2cca7374;
        pcVar10 = pcVar6 + *(int *)(unaff_r7 + 0x40) * 0x20;
        for (; pcVar10 != pcVar6; pcVar6 = pcVar6 + 0x20) {
          if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x15)) goto LAB_0c8e81d2;
          if ((int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x13) < 0) {
            pcVar5 = pcVar6;
            if (pcVar11 == (char *)(0xd - (uint)(byte)pcVar6[0xd])) {
LAB_0c8e85dc:
              if ((pcVar5 == (char *)0x2cca7374) ||
                 (iVar3 = FUN_0c130b48(0x2cca7374,pcVar5,pcVar11), iVar3 == 0)) {
                if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
                if ((int)((uint)*(ushort *)(pcVar6 + 0x1e) << 0x13) < 0) {
                  pcVar6 = pcVar6 + 0x10;
                }
                else {
                  pcVar6 = *(char **)(pcVar6 + 0x18);
                }
                uVar4 = FUN_0c9704d8(pcVar6);
                sVar12 = *(short *)(unaff_r7 + 0x4e);
                *(undefined4 *)(unaff_r11 + 0x18) = uVar4;
                break;
              }
            }
          }
          else if (pcVar11 == *(char **)pcVar6) {
            pcVar5 = *(char **)(pcVar6 + 8);
            goto LAB_0c8e85dc;
          }
        }
        pcVar10 = (char *)0x2cca7384;
        pcVar11 = (char *)0x2cca7384;
        do {
          pcVar8 = pcVar11;
          pcVar11 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        if (sVar12 == 3) {
          pcVar6 = *(char **)(unaff_r7 + 0x48);
          pcVar8 = pcVar8 + -0x2cca7384;
          pcVar11 = pcVar6 + *(int *)(unaff_r7 + 0x40) * 0x20;
          do {
            if (pcVar11 == pcVar6) goto LAB_0c8e8684;
            if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x15)) goto LAB_0c8e81d2;
            if ((int)((uint)*(ushort *)(pcVar6 + 0xe) << 0x13) < 0) {
              pcVar5 = pcVar6;
              if (pcVar8 == (char *)(0xd - (uint)(byte)pcVar6[0xd])) {
LAB_0c8e865a:
                if ((pcVar5 == (char *)0x2cca7384) ||
                   (iVar3 = FUN_0c130b48(0x2cca7384,pcVar5,pcVar8), iVar3 == 0)) goto LAB_0c8e866a;
              }
            }
            else if (pcVar8 == *(char **)pcVar6) {
              pcVar5 = *(char **)(pcVar6 + 8);
              goto LAB_0c8e865a;
            }
            pcVar6 = pcVar6 + 0x20;
          } while( true );
        }
      }
    }
  }
  goto LAB_0c8e840a;
LAB_0c8e81d2:
  FUN_0c124180(0x2cc8eadc,0x7ca,0);
  FUN_0c124180(0x2cc8eadc,0x872,pcVar6);
  iVar3 = in_r12 - *(int *)(unaff_r7 + 0xc);
  *(int *)(unaff_r7 + 0x3c) = iVar3;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
  *(int *)(unaff_r7 + 0x74) = iVar3;
  *(undefined1 *)(unaff_r7 + 0x38) = 2;
  *(undefined1 *)(unaff_r7 + 0x70) = 2;
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x24),1);
  }
  if (*(char *)(unaff_r7 + 0x70) != '\0') {
    piVar7 = *(int **)(unaff_r7 + 0x54);
    if (piVar7 == (int *)0x0) goto LAB_0c8e8332;
    iVar3 = *piVar7;
    goto joined_r0x0c8e8306;
  }
  pcVar11 = (char *)0x2cc9bdb4;
  pcVar8 = (char *)0x2cc9bdb4;
  do {
    pcVar6 = pcVar8;
    pcVar8 = pcVar6 + 1;
  } while (*pcVar8 != '\0');
  if (*(short *)(unaff_r7 + 0x4e) != 3) goto LAB_0c8e840a;
  pcVar8 = *(char **)(unaff_r7 + 0x48);
  pcVar10 = pcVar8 + *(int *)(unaff_r7 + 0x40) * 0x20;
  sVar12 = 3;
  if (pcVar8 == pcVar10) goto LAB_0c8e8248;
  pcVar6 = pcVar6 + -0x2cc9bdb3;
  while ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)(pcVar8 + 0xe) << 0x13) < 0) {
      pcVar5 = pcVar8;
      if (pcVar6 == (char *)(0xd - (uint)(byte)pcVar8[0xd])) {
LAB_0c8e8366:
        if ((pcVar5 == (char *)0x2cc9bdb4) ||
           (iVar3 = FUN_0c130b48(0x2cc9bdb4,pcVar5,pcVar6), iVar3 == 0)) {
          if (pcVar8 == pcVar10) goto LAB_0c8e8248;
          sVar12 = 3;
          if (-1 < (int)((uint)*(ushort *)(pcVar8 + 0x1e) << 0x15)) goto LAB_0c8e84a2;
          if ((int)((uint)*(ushort *)(pcVar8 + 0x1e) << 0x13) < 0) {
            pcVar8 = pcVar8 + 0x10;
          }
          else {
            pcVar8 = *(char **)(pcVar8 + 0x18);
          }
          uVar2 = FUN_0c9704d8(pcVar8);
          unaff_r5 = *(undefined4 *)(unaff_r11 + 4);
          unaff_r4 = uVar2 >> 0x18;
          *(uint *)(unaff_r7 + 0x20) = uVar2;
          uVar4 = FUN_0c971878();
          *(char *)(unaff_r7 + 4) = (char)uVar4;
          *(char *)(unaff_r7 + 6) = (char)((uint)uVar4 >> 0x10);
          *(char *)(unaff_r7 + 5) = (char)((uint)uVar4 >> 8);
          goto code_r0x0c8e83b0;
        }
      }
    }
    else if (pcVar6 == *(char **)pcVar8) {
      pcVar5 = *(char **)(pcVar8 + 8);
      goto LAB_0c8e8366;
    }
    pcVar8 = pcVar8 + 0x20;
    if (pcVar8 == pcVar10) goto LAB_0c8e8248;
  }
  goto LAB_0c8e81d2;
joined_r0x0c8e8306:
  if (iVar3 == 0) goto LAB_0c8e8320;
  if (piVar7[2] == iVar3) {
    *(undefined4 *)(iVar3 + 4) = 0;
    goto LAB_0c8e8320;
  }
  iVar3 = *(int *)(iVar3 + 8);
  aod_alarm_cb();
  *piVar7 = iVar3;
  goto joined_r0x0c8e8306;
LAB_0c8e8320:
  if (piVar7[4] != 0) {
    FUN_0c688864(piVar7[4],1);
  }
  FUN_0c688864(piVar7,0x14);
  goto LAB_0c8e8332;
LAB_0c8e866a:
  if ((int)((uint)*(ushort *)(pcVar6 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)(pcVar6 + 0x1e) << 0x13) < 0) {
      pcVar6 = pcVar6 + 0x10;
    }
    else {
      pcVar6 = *(char **)(pcVar6 + 0x18);
    }
    uVar4 = FUN_0c9704d8(pcVar6);
    *(undefined4 *)(unaff_r11 + 0x1c) = uVar4;
LAB_0c8e8684:
    piVar7 = *(int **)(unaff_r7 + 0x54);
    if (piVar7 != (int *)0x0) goto LAB_0c8e8698;
    goto LAB_0c8e8332;
  }
LAB_0c8e84a2:
  do {
    FUN_0c124180(0x2cc8eadc,0x692,0);
    pcVar1 = pcVar6;
LAB_0c8e84ae:
    if (pcVar8 != *(char **)pcVar1) goto LAB_0c8e82d0;
    pcVar6 = *(char **)(pcVar1 + 8);
LAB_0c8e84b8:
    if ((pcVar6 != pcVar11) && (iVar3 = FUN_0c130b48(0x2cca7354,pcVar6,pcVar8), iVar3 != 0))
    goto LAB_0c8e82d0;
    pcVar5 = _FUN_0c8e86d0;
    if (pcVar10 == pcVar1) goto LAB_0c8e8522;
    pcVar8 = (char *)((uint)*(ushort *)(pcVar1 + 0x1e) << 0x15);
    pcVar6 = pcVar1;
  } while (-1 < (int)pcVar8);
  if ((int)((uint)*(ushort *)(pcVar1 + 0x1e) << 0x13) < 0) {
    pcVar1 = pcVar1 + 0x10;
  }
  else {
    pcVar1 = *(char **)(pcVar1 + 0x18);
  }
  uVar2 = FUN_0c9704d8(pcVar1);
  uVar9 = *(undefined4 *)(unaff_r11 + 4);
  *(uint *)(unaff_r7 + 0x20) = uVar2;
  uVar4 = FUN_0c971878();
  *(char *)(unaff_r7 + 0x14) = (char)uVar4;
  *(char *)(unaff_r7 + 0x16) = (char)((uint)uVar4 >> 0x10);
  *(char *)(unaff_r7 + 0x15) = (char)((uint)uVar4 >> 8);
  func_0x0ca010d0(uVar9,*(undefined4 *)(unaff_r7 + 0x14),0x50000);
  func_0x0ca000e0(*(undefined4 *)(unaff_r11 + 4),uVar2 >> 0x18,0x50000);
  sVar12 = *(short *)(unaff_r7 + 0x4e);
  pcVar5 = _FUN_0c8e86d0;
  goto LAB_0c8e8522;
LAB_0c8e8698:
  iVar3 = *piVar7;
  if (iVar3 == 0) goto LAB_0c8e86ae;
  if (iVar3 == piVar7[2]) {
    *(undefined4 *)(iVar3 + 4) = 0;
    goto LAB_0c8e86ae;
  }
  iVar3 = *(int *)(iVar3 + 8);
  aod_alarm_cb();
  *piVar7 = iVar3;
  goto LAB_0c8e8698;
LAB_0c8e86ae:
  if (piVar7[4] != 0) {
    FUN_0c688864(piVar7[4],1);
  }
  FUN_0c688864(piVar7,0x14);
LAB_0c8e8332:
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x60));
  iVar3 = *(int *)(unaff_r7 + 0x5c);
  if (iVar3 != 0) {
    iVar3 = FUN_0c688864(iVar3,1);
  }
  return iVar3;
}


