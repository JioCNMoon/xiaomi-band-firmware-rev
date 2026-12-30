// FUN_0c1a64d8 @ 0xc1a64d8  (thumb)

int FUN_0c1a64d8(int *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  short *psVar6;
  ushort *puVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined2 *puVar15;
  
  if (param_1[0x14] != 0) {
    FUN_0c1a5288();
  }
  iVar12 = param_1[0xf];
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 0x68) != 0) {
      FUN_0c1ada68();
      aod_alarm_cb(*(undefined4 *)(iVar12 + 0x68));
      *(undefined4 *)(iVar12 + 0x68) = 0;
    }
    aod_alarm_cb(*(undefined4 *)(iVar12 + 0x70));
    FUN_0c1996f0(iVar12,0x80);
  }
  if (param_1[0x10] != 0) {
    FUN_0c1a6434(param_1);
  }
  if (param_1[0x14] == 0) {
    iVar12 = async_complete_screen_state_change(1,0x160);
    param_1[0x14] = iVar12;
    if (param_1[0xf] == 0) goto LAB_0c1a67da;
LAB_0c1a6526:
    iVar12 = param_1[0x10];
  }
  else {
    if (param_1[0xf] != 0) goto LAB_0c1a6526;
LAB_0c1a67da:
    iVar3 = async_complete_screen_state_change(1,0x80);
    iVar12 = param_1[0x10];
    param_1[0xf] = iVar3;
  }
  if (iVar12 == 0) {
    iVar12 = async_complete_screen_state_change(1,0x738);
    param_1[0x10] = iVar12;
    if (iVar12 == 0) goto LAB_0c1a6800;
  }
  if ((param_1[0x14] == 0) || (param_1[0xf] == 0)) {
LAB_0c1a6800:
    aod_alarm_cb(iVar12);
    param_1[0x10] = 0;
    aod_alarm_cb(param_1[0x14]);
    param_1[0x14] = 0;
    aod_alarm_cb(param_1[0xf]);
    param_1[0xf] = 0;
    return -0x7f00;
  }
  func_0x0c4c8980(param_1[0xf],0,0x80);
  iVar12 = param_1[0x10];
  func_0x0c4c8980(iVar12,0,0x738);
  FUN_0c1947f4(iVar12 + 0x260);
  FUN_0c1947f4(iVar12 + 0x26c);
  *(undefined **)(iVar12 + 0x10) = &UNK_0c2658e9;
  FUN_0c18d298(iVar12 + 0x50);
  FUN_0c18d84c(iVar12 + 200);
  *(undefined1 *)(iVar12 + 2) = 3;
  iVar12 = param_1[0x14];
  func_0x0c4c8980(iVar12,0,0x160);
  h8F(iVar12 + 0x54);
  h8F(iVar12 + 0x98);
  FUN_0c1947f4(iVar12 + 0x34);
  FUN_0c1947f4(iVar12 + 0x40);
  iVar12 = FUN_0c1a5db4(param_1);
  if (iVar12 != 0) {
    return iVar12;
  }
  iVar12 = *param_1;
  if (*(char *)(iVar12 + 5) == '\x01') {
    *(int *)(param_1[0x10] + 0x230) = param_1[0x12];
    if (*(char *)(*param_1 + 4) == '\0') {
      *(undefined1 *)(param_1[0x10] + 9) = 0;
    }
    else {
      *(undefined1 *)(param_1[0x10] + 9) = 2;
    }
    FUN_0c1a20f0(param_1,0);
    iVar12 = *param_1;
    pcVar13 = *(char **)(iVar12 + 0x80);
    if (pcVar13 != (char *)0x0) goto LAB_0c1a65c8;
    pcVar13 = (char *)0x0;
  }
  else {
    pcVar13 = *(char **)(iVar12 + 0x80);
    if (pcVar13 != (char *)0x0) {
LAB_0c1a65c8:
      if (*pcVar13 == '\0') {
        puVar4 = (undefined2 *)async_complete_screen_state_change(1,2);
        puVar15 = puVar4;
        if (puVar4 == (undefined2 *)0x0) {
          return -0x7f00;
        }
      }
      else {
        if (pcVar13[1] == '\0') {
          iVar12 = 1;
LAB_0c1a67b8:
          iVar3 = iVar12 + 1;
        }
        else {
          if (pcVar13[2] == '\0') {
            iVar12 = 2;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[3] == '\0') {
            iVar12 = 3;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[4] == '\0') {
            iVar12 = 4;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[5] == '\0') {
            iVar12 = 5;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[6] == '\0') {
            iVar12 = 6;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[7] == '\0') {
            iVar12 = 7;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[8] == '\0') {
            iVar12 = 8;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[9] == '\0') {
            iVar12 = 9;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[10] == '\0') {
            iVar12 = 10;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[0xb] == '\0') {
            iVar12 = 0xb;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[0xc] == '\0') {
            iVar12 = 0xc;
            goto LAB_0c1a67b8;
          }
          if (pcVar13[0xd] == '\0') {
            iVar12 = 0xd;
            goto LAB_0c1a67b8;
          }
          iVar12 = 0xe;
          iVar3 = 0xf;
          if (pcVar13[0xe] == '\0') goto LAB_0c1a67b8;
        }
        puVar4 = (undefined2 *)async_complete_screen_state_change(iVar3,2);
        if (puVar4 == (undefined2 *)0x0) {
          return -0x7f00;
        }
        pbVar8 = (byte *)(pcVar13 + -1);
        psVar6 = puVar4 + -1;
        pbVar14 = pbVar8 + iVar12;
        do {
          pbVar8 = pbVar8 + 1;
          uVar10 = (uint)*pbVar8;
          if (uVar10 == 5) {
            uVar10 = 0;
          }
          else if (uVar10 == 8) {
            uVar10 = 1;
          }
          else if (uVar10 == 4) {
            uVar10 = 2;
          }
          else if (uVar10 == 7) {
            uVar10 = 3;
          }
          else if (uVar10 == 3) {
            uVar10 = 4;
          }
          else if (uVar10 == 0xc) {
            uVar10 = 5;
          }
          else if (uVar10 != 6) {
            if (uVar10 == 2) {
              uVar10 = 7;
            }
            else if (uVar10 == 0xb) {
              uVar10 = 8;
            }
            else if (uVar10 == 1) {
              uVar10 = 9;
            }
            else if (uVar10 != 10) {
              if (uVar10 == 9) {
                uVar10 = 0xb;
              }
              else {
                if (uVar10 != 0xd) goto LAB_0c1a66aa;
                uVar10 = 0xc;
              }
            }
          }
          sVar1 = *(short *)(uVar10 * 0xc + 0x2cce0108);
          if (sVar1 == 0) {
LAB_0c1a66aa:
            aod_alarm_cb();
            return -0x5e80;
          }
          psVar6 = psVar6 + 1;
          *psVar6 = sVar1;
        } while (pbVar8 != pbVar14);
        puVar15 = puVar4 + iVar12;
      }
      iVar12 = param_1[0x10];
      *puVar15 = 0;
      *(undefined2 **)(iVar12 + 0x48) = puVar4;
      *(undefined1 *)(param_1[0x10] + 10) = 1;
      piVar11 = (int *)*param_1;
      iVar12 = *piVar11;
      goto joined_r0x0c1a6736;
    }
  }
  *(undefined4 *)(param_1[0x10] + 0x48) = *(undefined4 *)(iVar12 + 0x84);
  *(char *)(param_1[0x10] + 10) = (char)pcVar13;
  piVar11 = (int *)*param_1;
  iVar12 = *piVar11;
joined_r0x0c1a6736:
  if ((iVar12 != 0x3030303) || (piVar11 = (int *)piVar11[0x1e], piVar11 == (int *)0x0)) {
    *(undefined1 *)(param_1[0x10] + 0xb) = 0;
    return 0;
  }
  iVar12 = *piVar11;
  if (iVar12 == 0) {
    return -0x5e80;
  }
  uVar10 = 0;
  piVar9 = piVar11;
  do {
    if ((iVar12 - 3U < 6) && (uVar10 = uVar10 + 4, 0xfffe < uVar10)) {
      return -0x5e80;
    }
    piVar9 = piVar9 + 1;
    iVar12 = *piVar9;
  } while (iVar12 != 0);
  if (uVar10 < 2) {
    return -0x5e80;
  }
  iVar12 = param_1[0x10];
  uVar5 = async_complete_screen_state_change(1,uVar10 + 2);
  *(undefined4 *)(iVar12 + 0x4c) = uVar5;
  puVar7 = *(ushort **)(param_1[0x10] + 0x4c);
  if (puVar7 == (ushort *)0x0) {
    return -0x7f00;
  }
  iVar12 = *piVar11;
  while (iVar12 != 0) {
    while( true ) {
      uVar2 = (ushort)((int)(char)((char)iVar12 + -2) << 8);
      if (5 < iVar12 - 3U) break;
      *puVar7 = uVar2 | 3;
      puVar7[1] = uVar2 | 1;
      piVar11 = piVar11 + 1;
      iVar12 = *piVar11;
      puVar7 = puVar7 + 2;
      if (iVar12 == 0) goto LAB_0c1a67a2;
    }
    piVar11 = piVar11 + 1;
    iVar12 = *piVar11;
  }
LAB_0c1a67a2:
  *puVar7 = 0;
  *(undefined1 *)(param_1[0x10] + 0xb) = 1;
  return 0;
}


