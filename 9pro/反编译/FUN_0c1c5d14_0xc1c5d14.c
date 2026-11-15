//  @ 0xc1c5d14  (thumb)

void FUN_0c1c5d14(int param_1,short *param_2,short *param_3,char *param_4,int *param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  byte bVar14;
  uint unaff_r10;
  undefined8 uVar15;
  undefined4 uVar16;
  uint uStack_104;
  uint uStack_fc;
  uint uStack_f4;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  int iStack_dc;
  uint uStack_d8;
  short sStack_d4;
  short sStack_d2;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined2 uStack_bc;
  short sStack_ba;
  uint uStack_b8;
  short sStack_b4;
  undefined1 uStack_ae;
  byte bStack_ad;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  short asStack_80 [2];
  undefined4 uStack_7c;
  
  if (*(byte *)(param_2 + 0x12) < 3) {
    return;
  }
  iVar13 = *(int *)(param_2 + 2);
  if (iVar13 == 0) {
    uVar7 = 0x52;
    uVar16 = 0x2c67de01;
LAB_0c1c5d46:
    func_0x0c1d97ec(2,0x2c67dde1,uVar7,0x2c67e003,uVar16);
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar7 = 0x57;
    uVar16 = 0x2c67de13;
    goto LAB_0c1c5d46;
  }
  uStack_ac = *(undefined4 *)param_2;
  uStack_a8 = *(undefined4 *)(param_2 + 2);
  uStack_a4 = *(undefined4 *)(param_2 + 4);
  uStack_a0 = *(undefined4 *)(param_2 + 6);
  uStack_9c = *(uint *)(param_2 + 8);
  uStack_98 = *(undefined4 *)(param_2 + 10);
  uStack_94 = *(undefined4 *)(param_2 + 0xc);
  uStack_90 = *(undefined4 *)(param_2 + 0xe);
  uStack_8c = *(undefined4 *)(param_2 + 0x10);
  uStack_88 = *(undefined4 *)(param_2 + 0x12);
  uStack_84 = *(undefined4 *)(param_2 + 0x14);
  if (param_4 == (char *)0x0) {
    return;
  }
  if (*param_4 == '\0') {
    return;
  }
  iVar5 = func_0x0c1d7a44(auStack_c8,param_3,*(undefined4 *)(param_1 + 0xc));
  if (iVar5 == 0) {
    return;
  }
  cVar1 = (char)param_2[0x13];
  if ((int)((uint)*(byte *)((int)param_2 + 0x27) << 0x1e) < 0) {
    sVar8 = *param_2;
    if (*param_2 == 0) {
      func_0x0c1d9f40(asStack_80,param_4,iVar13,(int)param_2[0xf],(int)param_2[0xe],0x1fff,
                      (uint)*(byte *)((int)param_2 + 0x27));
      sVar8 = asStack_80[0];
    }
  }
  else {
    sVar8 = (param_3[2] + 1) - *param_3;
  }
  sVar3 = *(short *)(iVar13 + 8);
  sVar4 = param_3[1];
  iVar5 = (int)param_2[0xe] + (int)sVar3;
  sStack_d4 = *param_3;
  sVar2 = param_2[0x10];
  sStack_d2 = sVar4 + param_2[0x11];
  if (((param_5 != (int *)0x0) && (param_2[0x11] == 0)) && (sVar4 < 0)) {
    iVar11 = param_5[2] - (int)sVar4;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar9 = 0x200 - iVar5;
    iVar6 = iVar9 * 2;
    if (iVar11 != iVar6 && iVar11 + iVar9 * -2 < 0 == SBORROW4(iVar11,iVar6)) {
      *param_5 = -1;
    }
    iVar11 = *param_5;
    if (-1 < iVar11) {
      sStack_d2 = sStack_d2 + (short)param_5[1];
      goto LAB_0c1c5df0;
    }
  }
  iVar11 = 0;
LAB_0c1c5df0:
  iVar9 = (int)sVar8;
  iVar6 = func_0x0c1d880e(param_4 + iVar11,iVar13,(int)param_2[0xf],iVar9,0,
                          *(undefined1 *)((int)param_2 + 0x27));
  iStack_dc = iVar6 + iVar11;
  while (sVar8 = (short)iVar5,
        (int)sStack_d2 + (int)sVar3 < (int)*(short *)(*(int *)(param_1 + 0xc) + 2)) {
    pcVar12 = param_4 + iStack_dc;
    iVar6 = func_0x0c1d880e(pcVar12,iVar13,(int)param_2[0xf],iVar9,0,
                            *(undefined1 *)((int)param_2 + 0x27));
    sStack_d2 = sStack_d2 + sVar8;
    iVar11 = (int)sStack_d2;
    if (((param_5 != (int *)0x0) && (iVar11 + 0x400 < 0 == SCARRY4(iVar11,0x400))) && (*param_5 < 0)
       ) {
      *param_5 = iStack_dc;
      param_5[1] = iVar11 - param_3[1];
      param_5[2] = (int)param_3[1];
    }
    iVar11 = iStack_dc;
    iStack_dc = iVar6 + iStack_dc;
    if (*pcVar12 == '\0') {
      return;
    }
  }
  if (cVar1 == '\x02') {
    iVar5 = func_0x0c1d8ab0(param_4 + iVar11,iStack_dc - iVar11,iVar13,(int)param_2[0xf],
                            *(undefined1 *)((int)param_2 + 0x27));
    sStack_d4 = sStack_d4 + (short)(((short)((param_3[2] + 1) - *param_3) - iVar5) / 2);
  }
  else if (cVar1 == '\x03') {
    sVar3 = func_0x0c1d8ab0(param_4 + iVar11,iStack_dc - iVar11,iVar13,(int)param_2[0xf],
                            *(undefined1 *)((int)param_2 + 0x27));
    sStack_d4 = (((param_3[2] + 1) - *param_3) - sVar3) + sStack_d4;
  }
  uStack_e8 = *(uint *)(param_2 + 4);
  uVar10 = *(uint *)(param_2 + 6);
  uStack_ec = uVar10;
  if (uVar10 < uStack_e8) {
    uStack_ec = uStack_e8;
    uStack_e8 = uVar10;
  }
  if ((*(byte *)(param_2 + 0x14) & 3) != 0) {
    FUN_0c1c3e60(&uStack_b8);
    uStack_b8 = *(uint *)(param_2 + 8);
    iVar5 = (int)*(char *)(iVar13 + 0xe);
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    sStack_b4 = (short)iVar5;
    uStack_ae = (undefined1)param_2[0x12];
    bStack_ad = bStack_ad & 0xfc | (byte)(((uint)*(byte *)(param_2 + 0x14) << 0x1a) >> 0x1d) & 3;
  }
  uStack_fc = FUN_0c1c13a8();
  uStack_e4 = FUN_0c1c13a8();
  long_label(asStack_80);
  sVar3 = sStack_d4;
  uStack_7c = *(undefined4 *)(param_2 + 0xc);
  uStack_104 = 0;
  do {
    if (param_4[iVar11] == '\0') {
      return;
    }
    sStack_d4 = sStack_d4 + sVar2;
    uStack_d8 = 0;
    bVar14 = 0;
    while (uStack_d8 < (uint)(iStack_dc - iVar11)) {
      if ((uStack_e8 == 0xffff) || (uStack_ec == 0xffff)) {
        uStack_f4 = 0;
      }
      else {
        uStack_f4 = func_0x0c1d731a(param_4,uStack_d8 + iVar11);
      }
      func_0x0c1d8a86(param_4 + iVar11,&uStack_cc,&uStack_d0,&uStack_d8);
      iVar5 = uStack_cc;
      if ((*(byte *)((int)param_2 + 0x27) & 1) == 0) {
LAB_0c1c62ec:
        uStack_e4 = uStack_fc;
        if (bVar14 != 2) {
LAB_0c1c62f2:
          uStack_e4 = *(uint *)(param_2 + 8);
        }
LAB_0c1c6252:
        iVar6 = func_0x0c1d2984(iVar13,uStack_cc,uStack_d0);
        if (((uStack_e8 != 0xffff) && (uStack_ec != 0xffff)) &&
           ((uStack_e8 <= uStack_f4 && (uStack_f4 < uStack_ec)))) {
          uStack_c0 = sStack_d4;
          uStack_bc = sStack_d4 + -1 + param_2[0xf] + (short)iVar6;
          uStack_be = sStack_d2;
          sStack_ba = sStack_d2 + -1 + sVar8;
          inquire_list_num(param_1,asStack_80,&uStack_c0);
          uStack_e4 = *(uint *)(param_2 + 10);
        }
        uStack_9c = uStack_e4;
        FUN_0c1c18e0(param_1,&uStack_ac,&sStack_d4,iVar5);
        if (iVar6 != 0) {
          sStack_d4 = (short)iVar6 + sStack_d4 + param_2[0xf];
        }
      }
      else if (uStack_cc == 0x23) {
        if (bVar14 == 0) {
          uStack_104 = uStack_d8;
          bVar14 = *(byte *)((int)param_2 + 0x27) & 1;
        }
        else {
          if (bVar14 == 1) {
            bVar14 = 0;
            uStack_e4 = *(uint *)(param_2 + 8);
            goto LAB_0c1c6252;
          }
          if (bVar14 != 2) goto LAB_0c1c62f2;
          bVar14 = 0;
        }
      }
      else {
        if (bVar14 != 1) goto LAB_0c1c62ec;
        if (uStack_cc == 0x20) {
          if (uStack_d8 - uStack_104 == 7) {
            watch_breath(&uStack_c0,param_4 + iVar11 + uStack_104,6);
            iVar5 = draw_reminder_view((undefined1)uStack_c0);
            iVar6 = draw_reminder_view(uStack_c0._1_1_);
            uVar10 = iVar6 + iVar5 * 0x10;
            uVar7 = draw_reminder_view((undefined1)uStack_be);
            uVar15 = draw_reminder_view(uStack_be._1_1_,uVar7);
            iVar5 = draw_reminder_view((undefined1)uStack_bc,
                                       (int)uVar15 + (int)((ulonglong)uVar15 >> 0x20) * 0x10);
            uVar15 = draw_reminder_view(uStack_bc._1_1_);
            unaff_r10 = unaff_r10 & 0xff000000 | (int)uVar15 + iVar5 * 0x10 & 0xffU |
                        ((uint)((ulonglong)uVar15 >> 0x20) & 0xff) << 8 | (uVar10 & 0xff) << 0x10 |
                        0xff000000;
            uStack_fc = unaff_r10;
          }
          else {
            uStack_fc = *(uint *)(param_2 + 8);
          }
          bVar14 = 2;
        }
      }
    }
    if ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1e) < 0) {
      uStack_c0 = sVar3;
      uStack_be = sStack_d2 + sStack_b4 / 2 + *(short *)(*(int *)(param_2 + 2) + 8) / 2;
      uStack_cc = CONCAT22(uStack_be,sStack_d4);
      uStack_b8 = uStack_e4;
      disconnect_all_devices(param_1,&uStack_b8,&uStack_c0,&uStack_cc);
    }
    if ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1f) < 0) {
      uStack_c0 = sVar3;
      uStack_be = ((sStack_d2 + *(short *)(*(int *)(param_2 + 2) + 8)) -
                  *(short *)(*(int *)(param_2 + 2) + 10)) - (short)*(char *)(iVar13 + 0xd);
      uStack_cc = CONCAT22(uStack_be,sStack_d4);
      uStack_b8 = uStack_e4;
      disconnect_all_devices(param_1,&uStack_b8,&uStack_c0,&uStack_cc);
    }
    pcVar12 = param_4 + iStack_dc;
    iVar5 = func_0x0c1d880e(pcVar12,iVar13,(int)param_2[0xf],iVar9,0,
                            *(undefined1 *)((int)param_2 + 0x27));
    sStack_d4 = *param_3;
    if (cVar1 == '\x02') {
      iVar11 = func_0x0c1d8ab0(pcVar12,iVar5,iVar13,(int)param_2[0xf],
                               *(undefined1 *)((int)param_2 + 0x27));
      sStack_d4 = sStack_d4 + (short)(((short)((param_3[2] + 1) - *param_3) - iVar11) / 2);
    }
    else if (cVar1 == '\x03') {
      sVar4 = func_0x0c1d8ab0(pcVar12,iVar5,iVar13,(int)param_2[0xf],
                              *(undefined1 *)((int)param_2 + 0x27));
      sStack_d4 = (((param_3[2] + 1) - *param_3) - sVar4) + sStack_d4;
    }
    sStack_d2 = sStack_d2 + sVar8;
    iVar11 = iStack_dc;
    iStack_dc = iStack_dc + iVar5;
    if (*(short *)(*(int *)(param_1 + 0xc) + 6) < sStack_d2) {
      return;
    }
  } while( true );
}


