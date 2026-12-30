// free_scene_list @ 0xc10c7a4  (thumb)

/* WARNING: Instruction at (ram,0x0c18c9d0) overlaps instruction at (ram,0x0c18c9ce)
    */

int free_scene_list(uint param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int unaff_r11;
  int in_r12;
  undefined1 *puVar20;
  undefined8 uVar21;
  byte *pbStack_278;
  int iStack_274;
  int iStack_270;
  int iStack_26c;
  int iStack_268;
  byte *pbStack_264;
  undefined1 uStack_258;
  undefined1 uStack_257;
  undefined1 auStack_256 [30];
  undefined1 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  uint uStack_22c;
  undefined1 auStack_228 [8];
  undefined4 uStack_220;
  undefined1 uStack_1c8;
  
  iStack_274 = FUN_0c0ffd04();
  pbVar6 = (byte *)FUN_0c0fff94(param_1,1,&iStack_26c);
  pbStack_278 = pbVar6 + iStack_26c;
  puStack_238 = auStack_228;
  uStack_234 = 0x200;
  uStack_230 = 0;
  iVar8 = 1;
  uStack_22c = param_1;
LAB_0c10c7de:
  do {
    if (pbStack_278 <= pbVar6) {
      FUN_0c0ffd6e(&puStack_238);
      return 1;
    }
    pbVar17 = pbVar6 + 1;
    if (*pbVar6 == 0x25) {
      if (pbVar6[1] != 0x25) {
        uVar7 = FUN_0c100b5c(&puStack_238,0x78);
        iVar16 = iVar8 + 1;
        pbVar6 = pbVar17;
        if (iStack_274 < iVar16) {
          iVar8 = FUN_0c105334(param_1,iVar16,0x2c64b6f8);
          return iVar8;
        }
        do {
          pbVar18 = pbVar6;
          if (*pbVar18 == 0) break;
          iVar9 = FUN_0c0667a4(0x2c64c615);
          pbVar6 = pbVar18 + 1;
        } while (iVar9 != 0);
        if (5 < (uint)((int)pbVar18 - (int)pbVar17)) {
          FUN_0c100968(param_1,0x2c64c61b);
        }
        pbVar19 = pbVar18;
        if ((*pbVar18 - 0x30 < 10) && (pbVar19 = pbVar18 + 1, pbVar18[1] - 0x30 < 10)) {
          pbVar19 = pbVar18 + 2;
        }
        if (*pbVar19 == 0x2e) {
          if (pbVar19[1] - 0x30 < 10) {
            pbVar19 = pbVar19 + 2;
          }
          else {
            pbVar19 = pbVar19 + 1;
          }
          if (*pbVar19 - 0x30 < 10) {
            pbVar19 = pbVar19 + 1;
          }
        }
        if (*pbVar19 - 0x30 < 10) {
          FUN_0c100968(param_1,0x2c64c63b);
        }
        iVar9 = (int)pbVar19 - (int)pbVar17;
        uStack_258 = 0x25;
        uVar21 = func_0x0c4349f0(&uStack_257,pbVar17,iVar9 + 1);
        iVar13 = (int)((ulonglong)uVar21 >> 0x20);
        uVar12 = (uint)uVar21;
        auStack_256[iVar9] = 0;
        pbVar6 = pbVar19 + 1;
        uVar15 = (uint)*pbVar19;
        if (uVar15 < 0x79) {
          if (uVar15 < 0x58) {
            if (uVar15 == 0x41) {
              free_mihome(&uStack_258,0x2c62996e);
              FUN_0c100670(param_1,iVar16);
            }
            else {
              if ((uVar15 < 0x41) || ((uVar15 & 0xfd) != 0x45)) goto LAB_0c10cd1c;
              unaff_r11 = 0x78;
              FUN_0c100670(param_1,iVar16);
              free_mihome(&uStack_258,0x2c62996e);
            }
            iVar8 = FUN_0c068350(uVar7,0x78,&uStack_258);
            uStack_230 = uStack_230 + iVar8;
            iVar8 = iVar16;
            goto LAB_0c10c7de;
          }
          uVar15 = uVar15 - 0x58;
          uVar14 = 0xc10c94c;
          pbVar17 = pbVar19;
          switch(uVar15) {
          case 0:
          case 0xc:
          case 0x11:
          case 0x17:
          case 0x1d:
          case 0x20:
            do {
              *(undefined4 *)(uVar14 + iVar9 * 4) = 0;
              do {
                do {
                  if (*(uint *)(pbVar17 + 4) < param_1) {
                    uVar15 = (uint)*(byte *)(unaff_r11 + (int)pbStack_264);
                    uVar21 = 0x2c67245100000004;
                  }
                  else {
                    iStack_274 = *(int *)(iStack_270 + 0x1c);
                    param_1 = *(uint *)(pbVar19 + 0x45);
                    pbVar17 = (byte *)(iStack_274 + (int)pbStack_264);
                    cVar1 = *(char *)(iStack_274 + (int)pbStack_264);
                    if (cVar1 == '\x01') {
                      uVar12 = (uint)*(ushort *)(pbVar17 + 10);
                      in_r12 = param_1 + iVar16 * 2;
                      uVar14 = (uint)*(ushort *)(in_r12 + 0x1c);
                      if (0x2f < uVar12) {
                        uVar12 = 0x30;
                      }
FUN_0c18ca70:
                      for (iVar9 = 0; iVar9 < (int)uVar12; iVar9 = iVar9 + 1) {
                        *(short *)(param_1 + iVar9 * 2 + 0x1c) =
                             (short)*(undefined4 *)(*(int *)(pbVar17 + 0xc) + iVar9 * 4);
                      }
                      *(uint *)(param_1 + 0x10) = *(int *)(pbVar17 + 4) + uVar14;
                      *(short *)(in_r12 + 0x1c) = (short)uVar14;
                    }
                    else if (cVar1 == '\x02') {
                      uVar12 = (uint)*(ushort *)(pbVar17 + 10);
                      iVar9 = param_1 + iVar16 * 2;
                      uVar4 = *(ushort *)(iVar9 + 0x7c);
                      if (0x2f < uVar12) {
                        uVar12 = 0x30;
                      }
                      for (iVar13 = 0; iVar13 < (int)uVar12; iVar13 = iVar13 + 1) {
                        *(short *)(param_1 + iVar13 * 2 + 0x7c) =
                             (short)*(undefined4 *)(*(int *)(pbVar17 + 0xc) + iVar13 * 4);
                      }
                      *(uint *)(param_1 + 0x14) = *(int *)(pbVar17 + 4) + (uint)uVar4;
                      *(ushort *)(iVar9 + 0x7c) = uVar4;
                    }
                    else if (cVar1 == '\x03') {
                      uVar12 = (uint)*(ushort *)(pbVar17 + 10);
                      iVar9 = param_1 + iVar16 * 2;
                      sVar5 = *(short *)(iVar9 + 0xdc);
                      if (0x2f < uVar12) {
                        uVar12 = 0x30;
                      }
                      for (iVar13 = 0; iVar13 < (int)uVar12; iVar13 = iVar13 + 1) {
                        *(short *)(param_1 + iVar13 * 2 + 0xdc) =
                             (short)*(undefined4 *)(*(int *)(pbVar17 + 0xc) + iVar13 * 4);
                      }
                      *(short *)(param_1 + 0x18) = (short)*(undefined4 *)(pbVar17 + 4) + sVar5;
                      *(short *)(iVar9 + 0xdc) = sVar5;
                    }
                    else if (cVar1 == '\x04') {
                      uVar12 = (uint)*(ushort *)(pbVar17 + 10);
                      bVar2 = *(byte *)(param_1 + iStack_26c + 0x13c);
                      if (0x17 < uVar12) {
                        uVar12 = 0x18;
                      }
                      puVar20 = (undefined1 *)(param_1 + 0x13b);
                      for (iVar9 = 0; iVar9 < (int)uVar12; iVar9 = iVar9 + 1) {
                        puVar20 = puVar20 + 1;
                        *puVar20 = (char)*(undefined4 *)(*(int *)(pbVar17 + 0xc) + iVar9 * 4);
                      }
                      *(char *)(param_1 + 0x1a) = (char)*(undefined4 *)(pbVar17 + 4);
                      bVar3 = *(byte *)(param_1 + iStack_26c + 0x13c);
                      if ((bVar2 != bVar3) && (bVar3 != 0)) {
                        pbStack_278 = *(byte **)(pbVar19 + 0x19);
                        if (-1 < (int)pbStack_278) {
                          func_0x0c4349c0(auStack_228,0,0x68);
                          uStack_220 = 1;
                          uStack_1c8 = 0x14;
                          FUN_0c187aaa(0x2c673004,pbStack_278,auStack_228);
                        }
                        *(byte *)(param_1 + 0x1a) = *(char *)(param_1 + 0x1a) + bVar2;
                        *(byte *)(param_1 + iStack_26c + 0x13c) =
                             bVar2 | *(byte *)(param_1 + iStack_26c + 0x13c);
                      }
                    }
                    uVar15 = (uint)*(byte *)(iStack_274 + (int)pbStack_264);
                    uVar21 = 0x2c67246c00000006;
FUN_0c18ca96:
                  }
                  FUN_0c06b0e8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar7,uVar15);
code_r0x0c18c928:
                  iStack_268 = iStack_268 + 1;
                  if ((int)(uint)*(ushort *)(iStack_270 + 0x18) <= iStack_268) goto add_list_cb;
                  pbStack_264 = (byte *)(iStack_268 * 0x10);
                  unaff_r11 = *(int *)(iStack_270 + 0x1c);
                  pbVar17 = (byte *)(unaff_r11 + iStack_268 * 0x10);
                  uVar15 = (uint)*(byte *)(unaff_r11 + (int)pbStack_264);
                  if (uVar15 == 1) {
                    uVar14 = *(uint *)(pbVar19 + 0x45);
                    iVar13 = iVar8 + 0xd;
                    param_1 = *(uint *)(uVar14 + 0x10);
                    goto code_r0x0c18c9aa;
                  }
                  if (uVar15 == 2) {
                    uVar14 = *(uint *)(pbVar19 + 0x45);
                    iVar13 = iVar8 + 0x3d;
                    param_1 = *(uint *)(uVar14 + 0x14);
widge_thourly22_enable:
code_r0x0c18c9aa:
                    param_1 = param_1 - *(ushort *)(uVar14 + iVar13 * 2 + 4);
                    iVar9 = iVar16;
                    goto code_r0x0c18c9b4;
                  }
                  if (uVar15 == 3) {
                    uVar14 = *(uint *)(pbVar19 + 0x45);
                    iVar13 = iVar8 + 0x6d;
                    param_1 = (uint)*(ushort *)(uVar14 + 0x18);
                    goto code_r0x0c18c9aa;
                  }
                  if (uVar15 != 4) goto code_r0x0c18ca36;
                  param_1 = (uint)*(byte *)(*(int *)(pbVar19 + 0x45) + 0x1a);
                  iVar9 = iStack_26c;
code_r0x0c18c9b4:
                  FUN_0c06b0e8(6,0x2c67243b,uVar7,uVar15,*(undefined4 *)(pbVar17 + 4));
                } while (*(char *)(unaff_r11 + (int)pbStack_264) == '\x04');
code_r0x0c18c9ce:
              } while ((int)(uint)*(ushort *)(pbVar17 + 10) <= iVar9);
              uVar14 = *(uint *)(pbVar17 + 0xc);
              *(int *)(pbVar17 + 4) = *(int *)(pbVar17 + 4) - *(int *)(uVar14 + iVar9 * 4);
            } while( true );
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 10:
          case 0x10:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x1a:
          case 0x1c:
          case 0x1e:
          case 0x1f:
            uVar10 = FUN_0c187a54(*(undefined4 *)(param_1 + 0x18),iVar13,0xc10c94c,0);
            *(undefined4 *)(param_1 + 0x1c) = uVar10;
            list_scroll_pixels(param_1 + 0x18);
            uVar10 = FUN_0c1879d0(param_1,0x2c67305c,iVar16,3);
            *(undefined4 *)(param_1 + 0x10) = uVar10;
            FUN_0c18795c(param_1,0x2c64afbc,iVar16,iVar16,iVar16);
            FUN_0c18795c(param_1,0x2c64a5c0,iVar16,iVar16,iVar16);
            uVar10 = get_audbits_by_samplebits(0x2c673004);
            *(undefined4 *)(param_1 + 0x14) = uVar10;
            iVar8 = FUN_0c41d874(0x2c648662,iVar16);
            iVar8 = iVar8 - iVar16;
            if (iVar8 != 0) {
              iVar8 = 1;
            }
            uRam200be3c2 = (char)iVar8;
            return iVar8;
          case 9:
            goto widge_thourly22_enable;
          case 0xb:
            goto code_r0x0c18c9ce;
          case 0xd:
          case 0xf:
add_list_cb:
            uVar10 = num_connects(0);
            *(undefined4 *)(*(int *)(pbVar19 + 0x41) + 8) = uVar10;
            pbStack_264 = pbVar19 + 0x21;
            FUN_0c47db20(pbStack_264,*(undefined4 *)(pbVar19 + 0x2d),0x194);
            FUN_0c18a204(pbStack_264);
            auStack_228[0] = 0xb;
            iVar8 = FUN_0c187aaa(0x2c67301c,*(undefined4 *)(pbVar19 + 0x11),auStack_228);
            if (iVar8 < 0) {
              puVar11 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              FUN_0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar11);
            }
            iVar8 = update_tz_label(pbVar6);
            return iVar8;
          case 0xe:
            goto watchface_config_update_trial_period;
          case 0x18:
            goto FUN_0c18ca70;
          case 0x19:
            goto FUN_0c18ca96;
          case 0x1b:
            FUN_0c068350(param_1,0x10,0x2c6724a3,uVar15,0xf3ef36b4);
            pbStack_278 = (byte *)0x0;
            func_0x0c4349c0(&iStack_274,0,0x3c);
            FUN_0c068350(&pbStack_278,0x40,0x2c6724bc,0x2c6724a8,param_1);
            detail_get_time(&pbStack_278);
            FUN_0c068350(&pbStack_278,0x40,0x2c6724bc,0x2c6724c3,param_1);
            detail_get_time(&pbStack_278);
            FUN_0c068350(&pbStack_278,0x40,0x2c7099f7,0x2c67160f,param_1,0x2c77108d);
            iVar8 = detail_get_time(&pbStack_278);
            return iVar8;
          }
        }
LAB_0c10cd1c:
        iVar8 = FUN_0c100968(param_1,0x2c64c6b5,&uStack_258);
        return iVar8;
      }
      if (uStack_234 <= uStack_230) {
        FUN_0c100b5c(&puStack_238,1);
      }
      bVar2 = pbVar6[1];
      pbVar17 = pbVar6 + 2;
      uVar7 = uStack_230;
    }
    else {
      if (uStack_234 <= uStack_230) {
        FUN_0c100b5c(&puStack_238,1);
      }
      bVar2 = *pbVar6;
      uVar7 = uStack_230;
    }
    uStack_230 = uVar7 + 1;
    puStack_238[uVar7] = bVar2;
    pbVar6 = pbVar17;
  } while( true );
code_r0x0c18ca36:
  uVar21 = 0x2c67242700000003;
  uVar14 = uVar7;
watchface_config_update_trial_period:
  FUN_0c06b0e8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar14);
  goto code_r0x0c18c928;
}


