// get_phone_status_cb @ 0xc1ccbbc  (thumb)

void get_phone_status_cb(int param_1,undefined4 *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  ushort uVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  short sStack_150;
  int iStack_13c;
  short sStack_138;
  short sStack_136;
  short sStack_134;
  short sStack_132;
  short sStack_130;
  short sStack_12e;
  short sStack_12c;
  short sStack_12a;
  short *apsStack_128 [2];
  undefined4 uStack_120;
  int iStack_11c;
  undefined1 uStack_118;
  short *psStack_114;
  undefined1 uStack_110;
  undefined1 auStack_10c [44];
  undefined1 auStack_e0 [44];
  short sStack_b4;
  short sStack_b2;
  short sStack_b0;
  short sStack_ae;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  short *psStack_74;
  undefined1 uStack_70;
  
  iVar12 = (int)*(short *)(param_2 + 1);
  if (iVar12 == 0) {
    return;
  }
  if (*(byte *)((int)param_2 + 10) < 3) {
    return;
  }
  sStack_134 = *param_3;
  sVar8 = *param_4;
  sVar1 = param_3[1];
  sVar20 = param_4[1];
  if ((sStack_134 == sVar8) && (sVar1 == sVar20)) {
    return;
  }
  sStack_132 = (short)((uint)((iVar12 - (iVar12 >> 0x1f)) * 0x8000) >> 0x10);
  if (sVar8 < sStack_134) {
    sStack_138 = sVar8 - sStack_132;
  }
  else {
    sStack_138 = sStack_134 - sStack_132;
  }
  if (sStack_134 < sVar8) {
    sStack_134 = sVar8;
  }
  sStack_134 = sStack_132 + sStack_134;
  if (sVar20 < sVar1) {
    sStack_136 = sVar20 - sStack_132;
  }
  else {
    sStack_136 = sVar1 - sStack_132;
  }
  if (sVar1 < sVar20) {
    sVar1 = sVar20;
  }
  sStack_132 = sStack_132 + sVar1;
  uVar13 = *(undefined4 *)(param_1 + 0xc);
  iVar12 = func_0x0c1d7a44(&sStack_138,&sStack_138,uVar13);
  if (iVar12 == 0) {
    return;
  }
  *(short **)(param_1 + 0xc) = &sStack_138;
  sVar8 = *(short *)(param_2 + 1);
  sVar20 = param_3[1];
  iVar12 = (int)sVar20;
  sVar1 = param_4[1];
  iStack_13c = (int)sVar1;
  if (iVar12 == iStack_13c) {
    sVar1 = *param_3;
    sStack_b4 = *param_4;
    sStack_b0 = sVar1;
    if (sVar1 < sStack_b4) {
      sStack_b0 = sStack_b4;
      sStack_b4 = sVar1;
    }
    iVar12 = sVar8 + -1;
    sStack_b0 = sStack_b0 + -1;
    sStack_ae = (short)(iVar12 >> 1);
    sStack_b2 = sVar20 - (((ushort)iVar12 & 1) + sStack_ae);
    sStack_ae = sVar20 + sStack_ae;
    iVar12 = func_0x0c1d7a44(&sStack_b4,&sStack_b4,&sStack_138);
    if (iVar12 == 0) goto LAB_0c1ccd16;
    uVar19 = *(ushort *)(param_2 + 2);
    if ((uVar19 != 0) && (uVar19 = *(ushort *)((int)param_2 + 6), uVar19 != 0)) {
      uVar19 = 1;
    }
    iVar12 = FUN_0c1c1a40(&sStack_b4);
    if (iVar12 == 0) {
      uVar18 = uVar19 ^ 1;
    }
    else {
      uVar18 = 0;
    }
    func_0x0c066740(&uStack_88,0x1c);
    uStack_88 = &sStack_b4;
    uStack_80 = *param_2;
    uStack_70 = *(undefined1 *)((int)param_2 + 10);
    if (uVar18 == 0) {
      iVar26 = (int)sStack_ae;
      iVar24 = (int)(short)((sStack_b0 + 1) - sStack_b4);
      sStack_ae = sStack_b2;
      if (uVar19 == 0) {
        iVar21 = 0;
      }
      else {
        iVar12 = (int)*(short *)(param_2 + 2) + (int)*(short *)((int)param_2 + 6);
        iVar21 = (int)(short)(sStack_b4 - (short)iVar12 * (short)((int)sStack_b4 / iVar12));
      }
      iVar12 = func_0x0c1d9b80(iVar24);
      psStack_74 = &sStack_b4;
      iStack_7c = iVar12;
      for (iVar22 = (int)sStack_b2; iVar22 <= iVar26; iVar22 = iVar22 + 1) {
        FUN_0c1c77d0(iVar12,iVar24);
        iVar14 = iVar24;
        iVar5 = FUN_0c1c196c(iVar12,(int)sStack_b4,(int)(short)iVar22);
        uStack_78 = (undefined1)iVar5;
        if ((uVar19 != 0) && (iVar5 != 0)) {
          iVar5 = iVar21;
          for (iVar11 = 0; iVar11 < iVar24; iVar11 = (int)(short)((short)iVar11 + 1)) {
            sVar8 = *(short *)((int)param_2 + 6);
            if (sVar8 < iVar5) {
              iVar9 = (int)sVar8 + (int)*(short *)(param_2 + 2);
              iVar10 = iVar9;
              if (iVar5 < iVar9) {
                iVar14 = 0;
                iVar10 = iVar5;
              }
              sVar8 = (short)iVar10;
              if (iVar5 < iVar9) {
                *(char *)(iVar12 + iVar11) = (char)iVar14;
              }
              else {
                sVar8 = 0;
              }
            }
            else {
              iVar11 = (int)(short)(((short)iVar11 + sVar8) - (short)iVar5);
            }
            iVar5 = (int)(short)(sVar8 + 1);
          }
          uStack_78 = 2;
        }
        FUN_0c1c1d38(param_1,&uStack_88);
        sStack_b2 = sStack_b2 + 1;
        sStack_ae = sStack_ae + 1;
      }
LAB_0c1cce28:
      func_0x0c1d99dc(iVar12);
      goto LAB_0c1ccd16;
    }
  }
  else {
    sVar2 = *param_3;
    iVar26 = (int)sVar2;
    iVar24 = (int)*param_4;
    if (iVar26 != iVar24) {
      iVar21 = iVar12;
      iVar22 = iVar26;
      if (iStack_13c <= iVar12) {
        iVar21 = iStack_13c;
        iVar22 = iVar24;
        iVar24 = iVar26;
        iStack_13c = iVar12;
      }
      uVar15 = iVar24 - iVar22;
      uVar16 = iStack_13c - iVar21;
      uVar27 = (uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f);
      uVar25 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
      if ((int)uVar25 < (int)uVar27) {
        uVar17 = (uVar25 * 0x20) / uVar27;
      }
      else {
        uVar17 = (uVar27 * 0x20) / uVar25;
      }
      iVar12 = (int)sVar8 * (int)(short)(ushort)*(byte *)(uVar17 + 0x2c68263c) + 0x3f;
      sStack_12a = (short)((uint)(iVar12 * 0x200) >> 0x10);
      sVar20 = (short)iVar24;
      sVar8 = (short)iVar22;
      if (iVar22 < iVar24) {
        sStack_130 = sVar8 - sStack_12a;
      }
      else {
        sStack_130 = sVar20 - sStack_12a;
      }
      sStack_12c = sVar20;
      if (iVar24 < iVar22) {
        sStack_12c = sVar8;
      }
      sStack_12c = sStack_12a + sStack_12c;
      sVar2 = (short)iStack_13c;
      sVar1 = (short)iVar21;
      if (iVar21 < iStack_13c) {
        sStack_12e = sVar1 - sStack_12a;
      }
      else {
        sStack_12e = sVar2 - sStack_12a;
      }
      sVar3 = sVar2;
      if (iStack_13c < iVar21) {
        sVar3 = sVar1;
      }
      sStack_12a = sStack_12a + sVar3;
      iVar26 = func_0x0c1d7a44(&sStack_130,&sStack_130,&sStack_138);
      if (iVar26 != 0) {
        sVar4 = (short)((uint)iVar12 >> 8);
        sVar3 = ((ushort)(iVar12 >> 7) & 1) + sVar4;
        if ((int)uVar25 < (int)uVar27) {
          iVar26 = (int)(short)(sVar1 - sVar4);
          iVar5 = (int)(short)(sVar2 - sVar4);
          iVar12 = iVar22;
          iVar14 = iVar24;
          if ((int)uVar15 < 1) {
            FUN_0c1c35b4(auStack_10c,iVar22,(int)(short)(sVar3 + sVar1),iVar24,
                         (int)(short)(sVar3 + sVar2),0);
          }
          else {
            FUN_0c1c35b4(auStack_10c,iVar22,iVar26,iVar24,iVar5,0);
            iVar26 = (int)(short)(sVar3 + sVar1);
            iVar5 = (int)(short)(sVar3 + sVar2);
          }
        }
        else {
          FUN_0c1c35b4(auStack_10c,(int)(short)(sVar3 + sVar8),iVar21,(int)(short)(sVar3 + sVar20),
                       iStack_13c,0);
          iVar12 = (int)(short)(sVar8 - sVar4);
          iVar26 = iVar21;
          iVar14 = (int)(short)(sVar20 - sVar4);
          iVar5 = iStack_13c;
        }
        FUN_0c1c35b4(auStack_e0,iVar12,iVar26,iVar14,iVar5,1);
        uVar6 = FUN_0c1c191c(auStack_10c,0);
        uVar7 = FUN_0c1c191c(auStack_e0,0);
        bVar23 = *(byte *)((int)param_2 + 0xb) & 0x10;
        if ((*(byte *)((int)param_2 + 0xb) & 0x10) == 0) {
          sStack_150 = (short)uVar16;
          FUN_0c1c35b4(&sStack_b4,iVar22,iVar21,(int)(short)(sVar8 - sStack_150),
                       (int)(short)(sVar1 + (short)uVar15),3);
          FUN_0c1c35b4(&uStack_88,iVar24,iStack_13c,(int)(short)(sVar20 - sStack_150),
                       (int)(short)((short)uVar15 + sVar2),2);
          iStack_13c = FUN_0c1c191c(&sStack_b4,bVar23);
          iVar12 = FUN_0c1c191c(&uStack_88,bVar23);
        }
        else {
          iVar12 = -1;
          iStack_13c = -1;
        }
        sVar8 = (sStack_12c + 1) - sStack_130;
        iVar24 = 0;
        uVar15 = func_0x0c1d78fc(uRam200bf4a4);
        uVar16 = func_0x0c1d79dc(&sStack_130);
        if (uVar16 <= uVar15) {
          uVar15 = uVar16;
        }
        iVar26 = func_0x0c1d9b80(uVar15);
        iVar21 = (int)sStack_12a;
        sStack_12a = sStack_12e;
        FUN_0c1c77d0(iVar26,uVar15);
        func_0x0c066740(apsStack_128,0x1c);
        uStack_120 = *param_2;
        apsStack_128[0] = &sStack_130;
        uStack_110 = *(undefined1 *)((int)param_2 + 10);
        iVar22 = (int)sVar8;
        iStack_11c = iVar26;
        psStack_114 = apsStack_128[0];
        for (iVar14 = (int)sStack_12e; iVar14 <= iVar21; iVar14 = iVar14 + 1) {
          iVar5 = FUN_0c1c196c(iVar26 + iVar24,(int)sStack_130,(int)(short)iVar14,iVar22);
          uStack_118 = (undefined1)iVar5;
          if (iVar5 == 0) {
            func_0x0c066740(iVar26 + iVar24,iVar22);
          }
          iVar24 = iVar24 + iVar22;
          if ((uint)(iVar24 + iVar22) < uVar15) {
            sStack_12a = sStack_12a + 1;
          }
          else {
            uStack_118 = 2;
            FUN_0c1c1d38(param_1,apsStack_128);
            sStack_12e = sStack_12a + 1;
            iVar24 = 0;
            sStack_12a = sStack_12e;
            FUN_0c1c77d0(iVar26,uVar15);
          }
        }
        if (sStack_12e != sStack_12a) {
          sStack_12a = sStack_12a + -1;
          uStack_118 = 2;
          FUN_0c1c1d38(param_1,apsStack_128);
        }
        func_0x0c1d99dc(iVar26);
        render_sport_list_item(auStack_10c);
        render_sport_list_item(auStack_e0);
        if (iStack_13c != -1) {
          render_sport_list_item(&sStack_b4);
        }
        if (iVar12 != -1) {
          render_sport_list_item(&uStack_88);
        }
        render_devices_list(uVar6);
        render_devices_list(uVar7);
        render_devices_list(iStack_13c);
        render_devices_list(iVar12);
      }
      goto LAB_0c1ccd16;
    }
    iVar24 = sVar8 + -1;
    sStack_b0 = (short)(iVar24 >> 1);
    sStack_b4 = sVar2 - (((ushort)iVar24 & 1) + sStack_b0);
    sStack_b2 = sVar1;
    if (iVar12 <= iStack_13c) {
      sStack_b2 = sVar20;
    }
    sStack_b0 = sVar2 + sStack_b0;
    if (iVar12 < iStack_13c) {
      sVar20 = sVar1;
    }
    sStack_ae = sVar20 + -1;
    iVar12 = func_0x0c1d7a44(&sStack_b4,&sStack_b4,&sStack_138);
    if (iVar12 == 0) goto LAB_0c1ccd16;
    uVar19 = *(ushort *)(param_2 + 2);
    if ((uVar19 != 0) && (uVar19 = *(ushort *)((int)param_2 + 6), uVar19 != 0)) {
      uVar19 = 1;
    }
    iVar12 = FUN_0c1c1a40(&sStack_b4);
    if (iVar12 == 0) {
      uVar18 = uVar19 ^ 1;
    }
    else {
      uVar18 = 0;
    }
    func_0x0c066740(&uStack_88,0x1c);
    uStack_88 = &sStack_b4;
    uStack_80 = *param_2;
    uStack_70 = *(undefined1 *)((int)param_2 + 10);
    if (uVar18 == 0) {
      iVar24 = (int)(short)((sStack_b0 + 1) - sStack_b4);
      iVar21 = (int)sStack_ae;
      sStack_ae = sStack_b2;
      iVar12 = func_0x0c1d9b80(iVar24);
      psStack_74 = &sStack_b4;
      iVar26 = (int)sStack_b2;
      iStack_7c = iVar12;
      if (uVar19 == 0) {
        iVar22 = 0;
      }
      else {
        iVar22 = (int)*(short *)(param_2 + 2) + (int)*(short *)((int)param_2 + 6);
        iVar22 = (int)(short)(sStack_b2 - (short)iVar22 * (short)(iVar26 / iVar22));
      }
      for (; iVar26 <= iVar21; iVar26 = iVar26 + 1) {
        FUN_0c1c77d0(iVar12,iVar24);
        iVar14 = FUN_0c1c196c(iVar12,(int)sStack_b4,(int)(short)iVar26,iVar24);
        uStack_78 = (undefined1)iVar14;
        if (uVar19 != 0) {
          if (iVar14 != 0) {
            if (*(short *)((int)param_2 + 6) < iVar22) {
              iVar14 = 0;
            }
            if ((int)*(short *)(param_2 + 2) + (int)*(short *)((int)param_2 + 6) <= iVar22) {
              iVar22 = 0;
            }
            uStack_78 = (undefined1)iVar14;
          }
          iVar22 = (int)(short)((short)iVar22 + 1);
        }
        FUN_0c1c1d38(param_1,&uStack_88);
        sStack_b2 = sStack_b2 + 1;
        sStack_ae = sStack_ae + 1;
      }
      goto LAB_0c1cce28;
    }
  }
  uStack_88 = &sStack_b4;
  FUN_0c1c1d38(param_1,&uStack_88);
LAB_0c1ccd16:
  if ((*(byte *)((int)param_2 + 0xb) & 0xc) != 0) {
    long_label(&uStack_88);
    uStack_84 = *param_2;
    sVar8 = (short)*(ushort *)(param_2 + 1) >> 1;
    uStack_88 = (short *)CONCAT22(uStack_88._2_2_,0x7fff);
    uVar19 = ~*(ushort *)(param_2 + 1) & 1;
    uStack_88 = (short *)CONCAT13(*(undefined1 *)((int)param_2 + 10),(undefined3)uStack_88);
    if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1d) < 0) {
      sStack_b4 = *param_3 - sVar8;
      sStack_b0 = (*param_3 + sVar8) - uVar19;
      sStack_b2 = param_3[1] - sVar8;
      sStack_ae = (sVar8 + param_3[1]) - uVar19;
      inquire_list_num(param_1,&uStack_88,&sStack_b4);
    }
    if ((int)((uint)*(byte *)((int)param_2 + 0xb) << 0x1c) < 0) {
      sStack_b4 = *param_4 - sVar8;
      sStack_b0 = (*param_4 + sVar8) - uVar19;
      sStack_b2 = param_4[1] - sVar8;
      sStack_ae = (sVar8 + param_4[1]) - uVar19;
      inquire_list_num(param_1,&uStack_88,&sStack_b4);
    }
  }
  *(undefined4 *)(param_1 + 0xc) = uVar13;
  return;
}


