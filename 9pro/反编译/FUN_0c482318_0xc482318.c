// FUN_0c482318 @ 0xc482318  (thumb)

void FUN_0c482318(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  int iStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [12];
  
  if ((*(byte *)(param_1 + 0x23) & 6) == 6) {
    return;
  }
  iVar19 = *(int *)(param_1 + 4);
  if (iVar19 == 0) {
    return;
  }
  uVar6 = interconnect_state_set();
  bVar17 = *(byte *)(param_1 + 0x23) & 4;
  if ((*(byte *)(param_1 + 0x23) & 4) == 0) {
    uVar9 = FUN_0c1ba64c(param_1,bVar17);
    bVar22 = uVar9 == 0x27d1;
    if ((uVar9 & 0x6000) == 0x2000) {
      if ((short)((ushort)uVar9 & 0x9fff) < 0x7d1) {
        bVar17 = 1;
      }
      else {
        bVar17 = 0;
      }
    }
    iVar15 = watch_sleep(iVar19);
    if (uVar9 == 0x27d1) {
      FUN_0c1c26b4(param_1,0);
      sVar5 = FUN_0c4597e2(param_1);
      sVar3 = FUN_0c4597b6(param_1);
      sVar4 = FUN_0c1bb09c(param_1);
      sVar4 = sVar4 + sVar3 + sVar5;
      iVar10 = interconnect_state_clear(param_1);
      iVar18 = watch_stress(param_1,0);
      iVar20 = 0;
      iVar8 = -0x1fff;
      uVar9 = (uint)sVar4;
      if (iVar18 == 1) {
        for (; sVar14 = sVar3, iVar10 != iVar20; iVar20 = iVar20 + 1) {
          iVar18 = *(int *)(**(int **)(param_1 + 8) + iVar20 * 4);
          if ((*(uint *)(iVar18 + 0x1c) & 0x40001) == 0) {
            iVar21 = FUN_0c1baf70(iVar18);
            if ((iVar21 == 0) &&
               ((uVar16 = mcu_opus_evt_handler(iVar18), 8 < uVar16 ||
                (-1 < (int)((0x149U >> (uVar16 & 0xff)) << 0x1f))))) {
              iVar21 = FUN_0c1bae24(iVar18,0);
              if (iVar21 == 0) {
                sVar1 = *(short *)(iVar18 + 0x18);
                sVar2 = *(short *)(iVar18 + 0x14);
                sVar14 = updateSubListStatus(iVar18,0);
                sVar14 = ((sVar5 + 1 + sVar1) - sVar2) + sVar14;
                goto LAB_0c48255c;
              }
              iVar21 = -0x1fff;
            }
            else {
              sVar14 = (*(short *)(param_1 + 0x18) + 1) - *(short *)(iVar18 + 0x14);
LAB_0c48255c:
              iVar21 = (int)sVar14;
            }
            iVar11 = updateSubListStatus(iVar18,0);
            if (iVar8 <= iVar11 + iVar21) {
              sVar14 = updateSubListStatus(iVar18,0);
              iVar8 = (int)(short)(sVar14 + (short)iVar21);
            }
          }
        }
      }
      else {
        for (; sVar14 = sVar5, iVar10 != iVar20; iVar20 = iVar20 + 1) {
          iVar18 = *(int *)(**(int **)(param_1 + 8) + iVar20 * 4);
          if ((*(uint *)(iVar18 + 0x1c) & 0x40001) == 0) {
            iVar21 = FUN_0c1baf70(iVar18);
            if ((iVar21 == 0) &&
               ((uVar16 = mcu_opus_evt_handler(iVar18), 7 < uVar16 ||
                (-1 < (int)((0x93U >> (uVar16 & 0xff)) << 0x1f))))) {
              iVar21 = FUN_0c1bae32(iVar18,0);
              if (iVar21 == 0) {
                sVar1 = *(short *)(iVar18 + 0x18);
                sVar2 = *(short *)(iVar18 + 0x14);
                sVar14 = refresh_All_ReminderTime(iVar18,0);
                sVar14 = ((sVar3 + 1 + sVar1) - sVar2) + sVar14;
                goto LAB_0c48262e;
              }
              iVar21 = -0x1fff;
            }
            else {
              sVar14 = (1 - *(short *)(param_1 + 0x14)) + *(short *)(iVar18 + 0x18);
LAB_0c48262e:
              iVar21 = (int)sVar14;
            }
            iVar11 = refresh_All_ReminderTime(iVar18,0);
            if (iVar8 <= iVar11 + iVar21) {
              sVar14 = refresh_All_ReminderTime(iVar18,0);
              iVar8 = (int)(short)(sVar14 + (short)iVar21);
            }
          }
        }
      }
      if (iVar8 != -0x1fff) {
        sVar14 = sVar14 + (short)iVar8;
        if (sVar14 != -0x1fff) {
          if ((int)sVar14 < (int)uVar9) {
            sVar14 = sVar4;
          }
          uVar9 = (uint)sVar14;
        }
      }
    }
    else if (bVar17 != 0) {
      if (((*(byte *)(iVar19 + 0x23) & 4) == 0) && (iVar8 = FUN_0c1ba64c(iVar19), iVar8 == 0x27d1))
      {
        sVar4 = FUN_0c4597b6(param_1);
        sVar5 = FUN_0c4597e2(param_1);
        sVar4 = sVar4 + sVar5;
      }
      else {
        iVar8 = (int)(short)((ushort)uVar9 & 0x9fff);
        if (1000 < iVar8) {
          iVar8 = 1000 - iVar8;
        }
        sVar4 = updateSubListStatus(param_1,0);
        sVar5 = refresh_All_ReminderTime(param_1,0);
        sVar4 = (short)((iVar15 * iVar8) / 100) - (sVar5 + sVar4);
      }
      uVar9 = (uint)sVar4;
    }
    sVar4 = FUN_0c1c427c(param_1,0,2);
    sVar5 = FUN_0c1c427c(param_1,0,3);
    iStack_48 = FUN_0c1bbc5e(uVar9,(int)sVar4,(int)sVar5,iVar15);
  }
  else {
    iStack_48 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
    bVar22 = false;
  }
  uVar7 = FUN_0c1bbd02(param_1);
  bVar17 = *(byte *)(param_1 + 0x23) & 2;
  if ((*(byte *)(param_1 + 0x23) & 2) == 0) {
    uVar9 = FUN_0c1ba65a(param_1,bVar17);
    if ((uVar9 & 0x6000) == 0x2000) {
      if ((short)((ushort)uVar9 & 0x9fff) < 0x7d1) {
        bVar17 = 1;
      }
      else {
        bVar17 = 0;
      }
    }
    iVar15 = FUN_0c1bb024(iVar19);
    if (uVar9 == 0x27d1) {
      FUN_0c1c2ca0(param_1,0);
      sVar4 = merge_adjacent(param_1);
      iVar8 = FUN_0c45983a(param_1);
      sVar5 = FUN_0c1bb0bc(param_1);
      iVar10 = interconnect_state_clear(param_1);
      iVar18 = -0x1fff;
      uVar16 = (uint)(short)(sVar5 + sVar4 + (short)iVar8);
      for (iVar20 = 0; iVar10 != iVar20; iVar20 = iVar20 + 1) {
        iVar21 = *(int *)(**(int **)(param_1 + 8) + iVar20 * 4);
        if ((*(uint *)(iVar21 + 0x1c) & 0x40001) == 0) {
          iVar11 = FUN_0c1baf70(iVar21);
          if ((iVar11 == 0) && (uVar12 = mcu_opus_evt_handler(iVar21), 3 < uVar12)) {
            iVar11 = FUN_0c1bae32(iVar21,0);
            if (iVar11 == 0) {
              sVar3 = *(short *)(iVar21 + 0x1a);
              sVar14 = *(short *)(iVar21 + 0x16);
              sVar5 = SeApi_reboot_upper_layer(iVar21,0);
              sVar5 = ((sVar4 + 1 + sVar3) - sVar14) + sVar5;
              goto LAB_0c4827ec;
            }
            iVar11 = -0x1fff;
          }
          else {
            sVar5 = (1 - *(short *)(param_1 + 0x16)) + *(short *)(iVar21 + 0x1a);
LAB_0c4827ec:
            iVar11 = (int)sVar5;
          }
          iVar13 = nfc_crack_key_resp_callback(iVar21,0);
          if (iVar18 <= iVar13 + iVar11) {
            sVar5 = nfc_crack_key_resp_callback(iVar21,0);
            iVar18 = (int)(short)(sVar5 + (short)iVar11);
          }
        }
      }
      if (iVar18 != -0x1fff) {
        uVar12 = iVar18 + iVar8;
        if (iVar18 + iVar8 < (int)uVar16) {
          uVar12 = uVar16;
        }
        uVar16 = (int)(short)uVar12;
      }
    }
    else {
      uVar16 = uVar9;
      if (bVar17 != 0) {
        if (((*(byte *)(iVar19 + 0x23) & 2) == 0) && (iVar8 = FUN_0c1ba65a(iVar19), iVar8 == 0x27d1)
           ) {
          sVar4 = merge_adjacent(param_1);
          sVar5 = FUN_0c45983a(param_1);
          sVar4 = sVar4 + sVar5;
        }
        else {
          iVar8 = (int)(short)((ushort)uVar9 & 0x9fff);
          if (1000 < iVar8) {
            iVar8 = 1000 - iVar8;
          }
          sVar4 = SeApi_reboot_upper_layer(param_1,0);
          sVar5 = nfc_crack_key_resp_callback(param_1,0);
          sVar4 = (short)((iVar15 * iVar8) / 100) - (sVar5 + sVar4);
        }
        uVar16 = (int)sVar4;
      }
    }
    sVar4 = FUN_0c1c427c(param_1,0,5);
    sVar5 = FUN_0c1c427c(param_1,0,6);
    iVar15 = FUN_0c1bbc5e(uVar16,(int)sVar4,(int)sVar5,iVar15);
    if ((!bVar22) && (uVar9 != 0x27d1)) goto LAB_0c48238c;
  }
  else {
    iVar15 = (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16));
    if (!bVar22) goto LAB_0c48238c;
  }
  FUN_0c1c2cd0(param_1,uVar6,uVar7,0);
LAB_0c48238c:
  if (((short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) != iStack_48) ||
     ((short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) != iVar15)) {
    FUN_0c1bb38a(param_1);
    FUN_0c1ba580(auStack_40,param_1 + 0x14);
    FUN_0c1bb046(iVar19,auStack_38);
    iVar8 = FUN_0c1d7bd4(auStack_40,auStack_38);
    if (iVar8 == 0) {
      name_label(iVar19);
    }
    *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x16) + -1 + (short)iVar15;
    iVar15 = watch_stress(param_1,0);
    bVar22 = iVar15 == 1;
    if (bVar22) {
      sVar4 = *(short *)(param_1 + 0x18);
    }
    else {
      sVar4 = *(short *)(param_1 + 0x14);
    }
    if (bVar22) {
      iStack_48._0_2_ = (sVar4 + 1) - (short)iStack_48;
    }
    else {
      iStack_48._0_2_ = (short)iStack_48 + sVar4 + -1;
    }
    if (bVar22) {
      *(short *)(param_1 + 0x14) = (short)iStack_48;
    }
    if (!bVar22) {
      *(short *)(param_1 + 0x18) = (short)iStack_48;
    }
    FUN_0c1c0ad4(param_1,0x2b,auStack_40);
    FUN_0c1c0ad4(iVar19,0x24,param_1);
    FUN_0c1bb38a(param_1);
    FUN_0c1c26e4(param_1,0);
    iVar15 = FUN_0c1d7bd4(param_1 + 0x14,auStack_38,0);
    if ((iVar8 != 0) || (iVar15 != 0)) {
      name_label(iVar19);
    }
    page_set_shown_state(param_1);
  }
  return;
}


