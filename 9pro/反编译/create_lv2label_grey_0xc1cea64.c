// create_lv2label_grey @ 0xc1cea64  (thumb)

void create_lv2label_grey(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  short sStack_48;
  short sStack_46;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  iVar13 = FUN_0c1c427c(param_1,0,uRam200bf2a2);
  iVar14 = FUN_0c1c427c(param_1,0,uRam200bf2a6);
  if ((iVar13 != 0) && (iVar14 != 0)) {
    iVar13 = FUN_0c1c073c(param_1,0);
    if (iVar13 == 0) {
      func_0x0c066740(&iStack_44,0x1c);
    }
    else {
      iVar13 = FUN_0c1c427c(param_1,0,uRam200bf2a6);
      for (uStack_30 = 0; *(short *)(iVar13 + uStack_30 * 2) != 0x1fff; uStack_30 = uStack_30 + 1) {
      }
      iStack_40 = func_0x0c1d9b80(uStack_30 << 1);
      uVar26 = func_0x0c1d9b80(uStack_30 << 1);
      for (uVar21 = 0; iStack_38 = (int)uVar26, uVar21 < uStack_30; uVar21 = uVar21 + 1) {
        if (*(short *)(iVar13 + uVar21 * 2) == 0x1f9a) {
          uVar18 = 0;
          sVar10 = -0x1fff;
          while( true ) {
            iStack_38 = (int)uVar26;
            uVar27 = interconnect_state_clear(param_1,(int)((ulonglong)uVar26 >> 0x20));
            uVar15 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar26 = CONCAT44(uVar15,iStack_38);
            if ((uint)uVar27 <= uVar18) break;
            iVar14 = FUN_0c1c073c(param_1,uVar18);
            uVar19 = *(uint *)(iVar14 + 0x1c) & 0x60001;
            if ((((uVar19 == 0) && (cVar3 = FUN_0c1c427c(), cVar3 == '\x01')) &&
                (bVar2 = FUN_0c1c427c(iVar14), uVar19 = extraout_r1, uVar21 == bVar2)) &&
               (sVar8 = (*(short *)(iVar14 + 0x1a) + 1) - *(short *)(iVar14 + 0x16), sVar10 < sVar8)
               ) {
              sVar10 = sVar8;
            }
            uVar26 = CONCAT44(uVar19,iStack_38);
            uVar18 = uVar18 + 1;
          }
          if (sVar10 < 0) {
            *(undefined2 *)(iStack_38 + uVar21 * 2) = 0;
          }
          else {
            *(short *)(iStack_38 + uVar21 * 2) = sVar10;
            uVar26 = CONCAT44(uVar15,iStack_38);
          }
        }
      }
      sVar10 = 0;
      uVar18 = 0;
      for (uVar21 = 0; uVar21 < uStack_30; uVar21 = uVar21 + 1) {
        sVar8 = *(short *)(iVar13 + uVar21 * 2);
        iVar14 = (int)sVar8;
        if (iVar14 < 0x1f9b) {
          if (iVar14 == 0x1f9a) {
            sVar8 = *(short *)(iStack_38 + uVar21 * 2);
          }
          else {
            *(short *)(iStack_38 + uVar21 * 2) = sVar8;
          }
          sVar10 = sVar8 + sVar10;
        }
        else {
          uVar18 = (uVar18 - 0x1f9b) + iVar14;
        }
      }
      sVar8 = func_0x0c434ef0(param_1);
      sVar5 = FUN_0c1bb024(param_1);
      uVar22 = 0;
      uVar21 = 0xffffffff;
      uVar19 = (uint)(short)((sVar5 - sVar10) - ((short)uStack_30 + -1) * sVar8);
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
      for (uVar23 = 0; uVar23 < uStack_30; uVar23 = uVar23 + 1) {
        iVar14 = (int)*(short *)(iVar13 + uVar23 * 2);
        if (0x1f9a < iVar14) {
          uVar22 = iVar14 - 0x1f9bU & 0xffff;
          *(short *)(iStack_38 + uVar23 * 2) = (short)((uVar22 * uVar19) / uVar18);
          uVar21 = uVar23;
        }
      }
      if (uVar21 != 0xffffffff) {
        *(short *)(iStack_38 + uVar21 * 2) =
             (short)uVar19 - (short)((uVar19 * (uVar18 - uVar22)) / uVar18);
      }
      iVar13 = FUN_0c1c427c(param_1,0,uRam200bf2a2);
      sVar10 = watch_sleep(param_1);
      for (uStack_34 = 0; *(short *)(iVar13 + uStack_34 * 2) != 0x1fff; uStack_34 = uStack_34 + 1) {
      }
      iStack_44 = func_0x0c1d9b80(uStack_34 << 1);
      uVar26 = func_0x0c1d9b80(uStack_34 << 1);
      for (uVar21 = 0; iStack_3c = (int)uVar26, uVar21 < uStack_34; uVar21 = uVar21 + 1) {
        if (*(short *)(iVar13 + uVar21 * 2) == 0x1f9a) {
          uVar18 = 0;
          sVar8 = -0x1fff;
          while( true ) {
            iStack_3c = (int)uVar26;
            uVar27 = interconnect_state_clear(param_1,(int)((ulonglong)uVar26 >> 0x20));
            uVar15 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar26 = CONCAT44(uVar15,iStack_3c);
            if ((uint)uVar27 <= uVar18) break;
            iVar14 = FUN_0c1c073c(param_1,uVar18);
            uVar19 = *(uint *)(iVar14 + 0x1c) & 0x60001;
            if (((uVar19 == 0) && (cVar3 = FUN_0c1c427c(), cVar3 == '\x01')) &&
               ((bVar2 = FUN_0c1c427c(iVar14), uVar19 = extraout_r1_00, uVar21 == bVar2 &&
                (sVar5 = (*(short *)(iVar14 + 0x18) + 1) - *(short *)(iVar14 + 0x14), sVar8 < sVar5)
                ))) {
              sVar8 = sVar5;
            }
            uVar26 = CONCAT44(uVar19,iStack_3c);
            uVar18 = uVar18 + 1;
          }
          if (sVar8 < 0) {
            *(undefined2 *)(iStack_3c + uVar21 * 2) = 0;
          }
          else {
            *(short *)(iStack_3c + uVar21 * 2) = sVar8;
            uVar26 = CONCAT44(uVar15,iStack_3c);
          }
        }
      }
      sVar8 = 0;
      uVar18 = 0;
      for (uVar21 = 0; uVar21 < uStack_34; uVar21 = uVar21 + 1) {
        sVar5 = *(short *)(iVar13 + uVar21 * 2);
        iVar14 = (int)sVar5;
        if (iVar14 < 0x1f9b) {
          if (iVar14 == 0x1f9a) {
            sVar5 = *(short *)(iStack_3c + uVar21 * 2);
          }
          else {
            *(short *)(iStack_3c + uVar21 * 2) = sVar5;
          }
          sVar8 = sVar5 + sVar8;
        }
        else {
          uVar18 = (uVar18 - 0x1f9b) + iVar14;
        }
      }
      sVar5 = FUN_0c1c96b0(param_1,0);
      uVar23 = 0;
      uVar21 = 0xffffffff;
      uVar19 = (uint)(short)((sVar10 - sVar8) - ((short)uStack_34 + -1) * sVar5);
      uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
      for (uVar22 = 0; uVar22 < uStack_34; uVar22 = uVar22 + 1) {
        iVar14 = (int)*(short *)(iVar13 + uVar22 * 2);
        if (0x1f9a < iVar14) {
          uVar23 = iVar14 - 0x1f9bU & 0xffff;
          *(short *)(iStack_3c + uVar22 * 2) = (short)((uVar23 * uVar19) / uVar18);
          uVar21 = uVar22;
        }
      }
      if (uVar21 != 0xffffffff) {
        *(short *)(iStack_3c + uVar21 * 2) =
             (short)uVar19 - (short)((uVar19 * (uVar18 - uVar23)) / uVar18);
      }
      uVar15 = FUN_0c1c96b0(param_1,0);
      uVar16 = func_0x0c434ef0(param_1);
      iVar13 = watch_stress(param_1,0);
      iVar14 = FUN_0c1ba64c(param_1,0);
      iVar25 = FUN_0c1ba65a(param_1,0);
      if (iVar14 == 0x27d1) {
        uVar21 = ((*(byte *)(param_1 + 0x23) ^ 4) << 0x1d) >> 0x1f;
      }
      else {
        uVar21 = 0;
      }
      uVar17 = watch_sleep(param_1);
      uVar1 = FUN_0c1c427c(param_1,0,uRam200bf2a0);
      uStack_2c = FUN_0c1c71f8(uVar17,uVar21,uVar1,uVar15,uStack_34,iStack_3c,iStack_44,iVar13 == 1)
      ;
      if (iVar25 == 0x27d1) {
        uVar21 = ((*(byte *)(param_1 + 0x23) ^ 2) << 0x1e) >> 0x1f;
      }
      else {
        uVar21 = 0;
      }
      uVar15 = FUN_0c1bb024(param_1);
      uVar1 = FUN_0c1c427c(param_1,0,uRam200bf2a4);
      uStack_2a = FUN_0c1c71f8(uVar15,uVar21,uVar1,uVar16,uStack_30,iStack_38,iStack_40,0);
    }
    func_0x0c066740(auStack_50,0xc);
    sVar5 = FUN_0c1ba6ac(param_1,0);
    sVar6 = FUN_0c1ba2b8(param_1,0);
    sVar7 = FUN_0c1ba18c(param_1,0);
    sVar10 = *(short *)(param_1 + 0x14);
    sStack_48 = FUN_0c1bbcc8(param_1);
    sVar8 = *(short *)(param_1 + 0x16);
    sStack_48 = (sVar6 + sVar5 + sVar10) - sStack_48;
    sStack_46 = FUN_0c1bbd02(param_1);
    sStack_46 = (sVar5 + sVar7 + sVar8) - sStack_46;
    for (uVar21 = 0; uVar21 < (uint)(*(int **)(param_1 + 8))[1]; uVar21 = uVar21 + 1) {
      iVar13 = *(int *)(**(int **)(param_1 + 8) + uVar21 * 4);
      if ((*(uint *)(iVar13 + 0x1c) & 0x60001) == 0) {
        uVar18 = FUN_0c1c427c(iVar13,0,uRam200bf296);
        uVar19 = FUN_0c1c427c(iVar13,0,uRam200bf29a);
        if (((uVar19 & 0xff) != 0) && ((uVar18 & 0xff) != 0)) {
          bVar2 = FUN_0c1c427c(iVar13,0,uRam200bf294);
          uVar22 = (uint)bVar2;
          bVar2 = FUN_0c1c427c(iVar13,0,uRam200bf298);
          uVar23 = (uint)bVar2;
          cVar3 = FUN_0c1c427c(iVar13,0,uRam200bf29c);
          cVar4 = FUN_0c1c427c(iVar13,0,uRam200bf29e);
          iVar14 = (uVar18 & 0xff) + uVar22 + 0x7fffffff;
          sVar10 = (*(short *)(iStack_3c + iVar14 * 2) + *(short *)(iStack_44 + iVar14 * 2)) -
                   *(short *)(iStack_44 + uVar22 * 2);
          iVar14 = (uVar19 & 0xff) + uVar23 + 0x7fffffff;
          sVar8 = (*(short *)(iStack_38 + iVar14 * 2) + *(short *)(iStack_40 + iVar14 * 2)) -
                  *(short *)(iStack_40 + uVar23 * 2);
          iVar14 = watch_stress(iVar13,0);
          if (iVar14 == 1) {
            if (cVar3 == '\0') {
              cVar3 = '\x02';
            }
            else if (cVar3 == '\x02') {
              cVar3 = '\0';
            }
          }
          sVar5 = *(short *)(iVar13 + 0x14);
          sVar7 = *(short *)(iVar13 + 0x18) + 1;
          sVar6 = *(short *)(iStack_44 + uVar22 * 2);
          iVar25 = (int)(short)(sVar7 - sVar5);
          iVar14 = (int)(short)((*(short *)(iVar13 + 0x1a) + 1) - *(short *)(iVar13 + 0x16));
          if (cVar3 == '\x02') {
            sVar9 = refresh_All_ReminderTime(iVar13,0);
            sVar9 = ((sVar5 + sVar6 + sVar10) - sVar7) - sVar9;
LAB_0c1cf068:
            iVar24 = 0;
          }
          else {
            if (cVar3 != '\x03') {
              if (cVar3 == '\x01') {
                iVar24 = updateSubListStatus(iVar13,0);
                iVar20 = refresh_All_ReminderTime(iVar13,0);
                sVar9 = sVar6 + (short)((sVar10 - iVar25) / 2) + (short)((iVar24 - iVar20) / 2);
              }
              else {
                sVar9 = updateSubListStatus(iVar13,0);
                sVar9 = sVar9 + sVar6;
              }
              goto LAB_0c1cf068;
            }
            sVar9 = updateSubListStatus(iVar13,0);
            sVar9 = sVar9 + sVar6;
            sVar5 = updateSubListStatus(iVar13,0);
            sVar6 = refresh_All_ReminderTime(iVar13,0);
            iVar24 = 1;
            iVar25 = (int)(short)(sVar10 - (sVar5 + sVar6));
          }
          *(byte *)(iVar13 + 0x23) = *(byte *)(iVar13 + 0x23) & 0xfb | (byte)(iVar24 << 2);
          sVar10 = *(short *)(iStack_40 + uVar23 * 2);
          if (cVar4 == '\x02') {
            sVar5 = *(short *)(iVar13 + 0x16);
            sVar6 = *(short *)(iVar13 + 0x1a);
            sVar7 = nfc_crack_key_resp_callback(iVar13,0);
            sVar7 = ((sVar8 + sVar10 + -1 + sVar5) - sVar6) - sVar7;
LAB_0c1cf2f4:
            iVar24 = 0;
          }
          else {
            if (cVar4 != '\x03') {
              if (cVar4 == '\x01') {
                iVar24 = SeApi_reboot_upper_layer(iVar13,0);
                iVar20 = nfc_crack_key_resp_callback(iVar13,0);
                sVar7 = sVar10 + (short)((sVar8 - iVar14) / 2) + (short)((iVar24 - iVar20) / 2);
              }
              else {
                sVar7 = SeApi_reboot_upper_layer(iVar13,0);
                sVar7 = sVar7 + sVar10;
              }
              goto LAB_0c1cf2f4;
            }
            sVar7 = SeApi_reboot_upper_layer(iVar13,0);
            sVar7 = sVar7 + sVar10;
            sVar10 = SeApi_reboot_upper_layer(iVar13,0);
            sVar5 = nfc_crack_key_resp_callback(iVar13,0);
            iVar24 = 1;
            iVar14 = (int)(short)(sVar8 - (sVar10 + sVar5));
          }
          *(byte *)(iVar13 + 0x23) = *(byte *)(iVar13 + 0x23) & 0xfd | (byte)(iVar24 << 1);
          if ((iVar25 != (short)((*(short *)(iVar13 + 0x18) + 1) - *(short *)(iVar13 + 0x14))) ||
             (iVar14 != (short)((*(short *)(iVar13 + 0x1a) + 1) - *(short *)(iVar13 + 0x16)))) {
            FUN_0c1ba580(auStack_58,iVar13 + 0x14);
            FUN_0c1bb38a(iVar13);
            *(short *)(iVar13 + 0x18) = *(short *)(iVar13 + 0x14) + -1 + (short)iVar25;
            *(short *)(iVar13 + 0x1a) = *(short *)(iVar13 + 0x16) + -1 + (short)iVar14;
            FUN_0c1bb38a(iVar13);
            FUN_0c1c0ad4(iVar13,0x2b,auStack_58);
            FUN_0c1c0ad4(*(undefined4 *)(iVar13 + 4),0x24,iVar13);
          }
          uVar11 = func_0x0c44f230(iVar13);
          uVar12 = func_0x0c44f220(iVar13);
          if (((uVar11 & 0x6000) == 0x2000) &&
             (iVar14 = (int)(short)(uVar11 & 0x9fff), iVar14 < 0x7d1)) {
            if (1000 < iVar14) {
              iVar14 = 1000 - iVar14;
            }
            uVar11 = (ushort)((iVar14 * (short)((*(short *)(iVar13 + 0x18) + 1) -
                                               *(short *)(iVar13 + 0x14))) / 100);
          }
          if (((uVar12 & 0x6000) == 0x2000) &&
             (iVar14 = (int)(short)(uVar12 & 0x9fff), iVar14 < 0x7d1)) {
            if (1000 < iVar14) {
              iVar14 = 1000 - iVar14;
            }
            uVar12 = (ushort)((iVar14 * (short)((*(short *)(iVar13 + 0x1a) + 1) -
                                               *(short *)(iVar13 + 0x16))) / 100);
          }
          sVar8 = sVar9 + (sStack_48 - *(short *)(iVar13 + 0x14)) + uVar11;
          sVar10 = (sStack_46 - *(short *)(iVar13 + 0x16)) + sVar7 + uVar12;
          if (sVar8 != 0 || sVar10 != 0) {
            FUN_0c1bb38a(iVar13);
            *(short *)(iVar13 + 0x14) = *(short *)(iVar13 + 0x14) + sVar8;
            *(short *)(iVar13 + 0x18) = *(short *)(iVar13 + 0x18) + sVar8;
            *(short *)(iVar13 + 0x16) = *(short *)(iVar13 + 0x16) + sVar10;
            *(short *)(iVar13 + 0x1a) = *(short *)(iVar13 + 0x1a) + sVar10;
            FUN_0c1bb38a(iVar13);
            watch_sport_result(iVar13,(int)sVar8,(int)sVar10,0);
          }
        }
      }
    }
    func_0x0c1d99dc(iStack_44);
    func_0x0c1d99dc(iStack_40);
    func_0x0c1d99dc(iStack_3c);
    func_0x0c1d99dc(iStack_38);
    iVar13 = FUN_0c1ba64c(param_1,0);
    iVar14 = FUN_0c1ba65a(param_1,0);
    if ((iVar13 == 0x27d1) || (iVar14 == 0x27d1)) {
      func_0x0c482318(param_1);
    }
    FUN_0c1c0ad4(param_1,0x2d,0);
  }
  return;
}


