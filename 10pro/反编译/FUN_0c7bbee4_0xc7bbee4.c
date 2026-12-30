// FUN_0c7bbee4 @ 0xc7bbee4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7bbee4(int *param_1,ushort *param_2)

{
  short sVar1;
  undefined1 auVar2 [4];
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint *extraout_r1;
  undefined1 *puVar9;
  uint *extraout_r1_00;
  uint *extraout_r1_01;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint unaff_r4;
  undefined4 *unaff_r6;
  undefined1 *puVar14;
  uint unaff_r8;
  uint *unaff_r9;
  uint unaff_r11;
  uint *in_r12;
  undefined8 uVar15;
  undefined1 *puStack_108;
  ushort *puStack_104;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  uint *puStack_dc;
  undefined1 auStack_d8 [4];
  uint uStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  uint *puStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined1 auStack_98 [4];
  uint uStack_94;
  uint *puStack_90;
  undefined4 uStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  
  if (((byte)*param_2 & 1) == 0) {
    *param_2 = (byte)*param_2 & 1;
    sVar1 = *(short *)((int)param_1 + 0xe);
  }
  else {
    **(undefined1 **)(param_2 + 4) = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    sVar1 = *(short *)((int)param_1 + 0xe);
  }
  if (sVar1 != 3) {
    FUN_0c124180(0x2cc8ead4,0x434,0);
LAB_0c7bc136:
    uVar4 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 0x10));
LAB_0c7bc140:
    FUN_0c15edec(uVar4,auStack_98);
    puVar12 = puStack_90;
    uVar10 = uStack_94;
    if (-1 < (int)auStack_98 << 0x1f) {
      puVar12 = (uint *)(auStack_98 + 1);
      uVar10 = (uint)auStack_98 >> 1 & 0x7f;
    }
    puVar12 = (uint *)FUN_0c15d1c0(unaff_r6,puVar12,uVar10);
    uStack_60 = *puVar12;
    uStack_5c = puVar12[1];
    uStack_58 = puVar12[2];
    *puVar12 = unaff_r8;
    puVar12[1] = unaff_r8;
    puVar12[2] = unaff_r8;
    uVar10 = uStack_58;
    uVar11 = uStack_5c;
    if (-1 < (int)(uStack_60 << 0x1f)) {
      uVar10 = (int)&uStack_60 + 1;
      uVar11 = uStack_60 >> 1 & 0x7f;
    }
    FUN_0c15d1c0(puStack_104,uVar10,uVar11);
    if ((int)(uStack_60 << 0x1f) < 0) {
      FUN_0c688864(uStack_58,uStack_60 & 0xfffffffe);
    }
    if ((int)auStack_98 << 0x1f < 0) {
      FUN_0c688864(puStack_90,(uint)auStack_98 & 0xfffffffe);
    }
    if ((int)uStack_bc << 0x1f < 0) goto LAB_0c7bc2d8;
    goto LAB_0c7bc1a6;
  }
  uVar10 = param_1[2];
  unaff_r8 = 0;
  unaff_r4 = uVar10;
  puStack_104 = param_2;
  do {
    if (unaff_r4 == uVar10 + *param_1 * 0x20) {
      return;
    }
    uVar10 = (uint)*(ushort *)(unaff_r4 + 0xe);
    if (-1 < (int)(uVar10 << 0x15)) goto LAB_0c7bc39e;
    unaff_r11 = unaff_r4;
    if (-1 < (int)(uVar10 << 0x13)) {
      unaff_r11 = *(uint *)(unaff_r4 + 8);
    }
    if ((int)((uint)(byte)*puStack_104 << 0x1f) < 0) {
      uVar10 = *(uint *)(puStack_104 + 2);
    }
    else {
      uVar10 = (uint)(byte)((byte)*puStack_104 >> 1);
    }
    if (uVar10 == 0) {
      puVar12 = (uint *)(uint)*(ushort *)(unaff_r4 + 0x1e);
      if (puVar12 != (uint *)0x3) goto LAB_0c7bbf4e;
LAB_0c7bbfe0:
      uStack_a0 = 0x144;
      puStack_c8 = (uint *)0x0;
      puStack_c4 = (undefined1 *)0x100;
      uStack_a4 = 0x100;
      puVar12 = (uint *)auStack_d8;
      uStack_6c = 0x400;
      auStack_d8 = (undefined1  [4])0x0;
      uStack_d4 = 0;
      puStack_d0 = (uint *)0x0;
      puStack_cc = (uint *)0x0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_80 = 0;
      iStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_a8 = 0;
      uStack_9c = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_bc = puVar12;
      unaff_r9 = (uint *)FUN_0c689664(0x14);
      if (unaff_r9 == (uint *)0x0) {
LAB_0c7bc754:
        FUN_0c124180(0x2cc8ead4,0x906,0);
LAB_0c7bc760:
        if ((int)puVar12 << 0x1c < 0) {
          uVar10 = func_0x0c4c85b0(unaff_r11);
          if (uVar10 < 0xb) {
            uStack_bc = (uint *)CONCAT31(uStack_bc._1_3_,(char)(uVar10 << 1));
            uVar11 = (int)&uStack_bc + 1;
            if (uVar10 != 0) goto LAB_0c7bc9d8;
          }
          else {
            uVar8 = uVar10 + 0x10 & 0xfffffff0;
            uVar11 = FUN_0c689664(uVar8);
            uStack_bc = (uint *)(uVar8 | 1);
            uStack_b8 = uVar10;
            uStack_b4 = uVar11;
LAB_0c7bc9d8:
            uVar11 = func_0x0c4c7d80(uVar11,unaff_r11,uVar10);
          }
          *(undefined1 *)(uVar11 + uVar10) = 0;
          puVar12 = (uint *)FUN_0c15dc40(&uStack_bc,0x2cb41580);
          auStack_98 = (undefined1  [4])*puVar12;
          uStack_94 = puVar12[1];
          puStack_90 = (uint *)puVar12[2];
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          if ((*(ushort *)(unaff_r4 + 0x1e) & 8) == 0) {
            FUN_0c124180(0x2cc8ead4,0x3ea);
            goto LAB_0c7bca18;
          }
          uVar4 = 0x2cb96a90;
          if (*(ushort *)(unaff_r4 + 0x1e) == 10) {
            uVar4 = 0x2cbab0a0;
          }
        }
        else {
          if (puVar12 != (uint *)0x0) {
            FUN_0c7b80ec(3,0x2cc8ec58,0x2cc8ec44,0x8d);
            goto LAB_0c7bc1b0;
          }
          uVar10 = func_0x0c4c85b0(unaff_r11);
          if (uVar10 < 0xb) {
            uStack_bc = (uint *)CONCAT31(uStack_bc._1_3_,(char)(uVar10 << 1));
            uVar11 = (int)&uStack_bc + 1;
            if (uVar10 != 0) goto LAB_0c7bca00;
          }
          else {
            uVar8 = uVar10 + 0x10 & 0xfffffff0;
            uVar11 = FUN_0c689664(uVar8);
            uStack_bc = (uint *)(uVar8 | 1);
            uStack_b8 = uVar10;
            uStack_b4 = uVar11;
LAB_0c7bca00:
            uVar11 = func_0x0c4c7d80(uVar11,unaff_r11,uVar10);
          }
          *(undefined1 *)(uVar11 + uVar10) = 0;
          puVar12 = (uint *)FUN_0c15dc40(&uStack_bc,0x2cb41580);
          auStack_98 = (undefined1  [4])*puVar12;
          uStack_94 = puVar12[1];
          puStack_90 = (uint *)puVar12[2];
          *puVar12 = 0;
          puVar12[1] = 0;
          uVar4 = 0x2cb2d344;
          puVar12[2] = 0;
        }
        unaff_r9 = (uint *)0x0;
        puVar12 = (uint *)FUN_0c15dc40(auStack_98,uVar4);
        uStack_60 = *puVar12;
        uStack_5c = puVar12[1];
        uStack_58 = puVar12[2];
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        uVar10 = uStack_58;
        uVar11 = uStack_5c;
        if (-1 < (int)(uStack_60 << 0x1f)) {
          uVar10 = (int)&uStack_60 + 1;
          uVar11 = uStack_60 >> 1 & 0x7f;
        }
        FUN_0c15d1c0(puStack_104,uVar10,uVar11);
        if ((int)(uStack_60 << 0x1f) < 0) {
          FUN_0c688864(uStack_58,uStack_60 & 0xfffffffe);
        }
        if ((int)auStack_98 << 0x1f < 0) goto LAB_0c7bc98a;
      }
      else {
        unaff_r9[2] = 0;
        unaff_r9[3] = 0;
        unaff_r9[1] = 0x10000;
        *unaff_r9 = 0;
        unaff_r9[4] = 0;
        in_r12 = (uint *)(unaff_r4 + 0x10);
        uVar15 = CONCAT44(in_r12,(uint)*(ushort *)(unaff_r4 + 0x1e));
        uVar10 = *(ushort *)(unaff_r4 + 0x1e) & 7;
        puStack_88 = unaff_r9;
        puStack_84 = unaff_r9;
        if (uVar10 < 5) {
          if (uVar10 < 3) {
LAB_0c7bc584:
            auStack_98 = (undefined1  [4])*in_r12;
            uStack_94 = in_r12[1];
            puStack_90 = (uint *)in_r12[2];
            uStack_8c = in_r12[3];
            goto LAB_0c7bc3c6;
          }
          piStack_4c = (int *)0x0;
          uStack_48 = 0;
          iStack_44 = 0;
          iStack_40 = 0;
          puStack_3c = (uint *)0x0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_34 = 0x400;
          uStack_60 = 0;
          uStack_38 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_54 = 0;
          puStack_50 = unaff_r9;
          FUN_0c7b93e4(in_r12,&uStack_60);
          piVar3 = piStack_4c;
          puVar12 = (uint *)((int)puStack_3c - iStack_40);
          in_r12 = puStack_3c;
          if (puVar12 < (uint *)0x10) goto LAB_0c7bc812;
          puVar12 = puStack_3c + -4;
          auStack_98 = (undefined1  [4])*puVar12;
          uStack_94 = puStack_3c[-3];
          puStack_90 = (uint *)puStack_3c[-2];
          uStack_8c = puStack_3c[-1];
          *(undefined2 *)((int)puStack_3c + -2) = 0;
          if (piStack_4c == (int *)0x0) goto LAB_0c7bc104;
          iVar7 = *piStack_4c;
          break;
        }
        while( true ) {
          puVar5 = (uint *)((ulonglong)uVar15 >> 0x20);
          iVar7 = (int)uVar15;
          if (uVar10 != 5) goto LAB_0c7bc584;
          uVar10 = 0x405;
          if (iVar7 == 0x405) {
            auStack_98 = (undefined1  [4])*puVar5;
            uStack_94 = puVar5[1];
            puStack_90 = (uint *)puVar5[2];
            uStack_8c = puVar5[3];
            goto LAB_0c7bc3c6;
          }
          if (iVar7 << 0x15 < 0) break;
LAB_0c7bc39e:
          uVar15 = FUN_0c124180(0x2cc8ead4,0x692,0);
        }
        if (iVar7 << 0x13 < 0) goto LAB_0c7bc860;
        puVar5 = *(uint **)(unaff_r4 + 0x18);
        unaff_r6 = *(undefined4 **)(unaff_r4 + 0x10);
        if (puVar5 != (uint *)0x0) goto LAB_0c7bc722;
        FUN_0c124180(0x2cc8ead4,0x13c,0);
LAB_0c7bc98a:
        FUN_0c688864(puStack_90,(uint)auStack_98 & 0xfffffffe);
      }
      if ((int)uStack_bc << 0x1f < 0) {
        FUN_0c688864(uStack_b4,(uint)uStack_bc & 0xfffffffe);
      }
    }
    else {
      FUN_0c15dc40(puStack_104,0x2cc1e7fc);
      puVar12 = (uint *)(uint)*(ushort *)(unaff_r4 + 0x1e);
      if (puVar12 == (uint *)0x3) goto LAB_0c7bbfe0;
LAB_0c7bbf4e:
      if ((int)puVar12 << 0x15 < 0) {
        if ((int)puVar12 << 0x13 < 0) {
          iVar7 = unaff_r4 + 0x10;
        }
        else {
          iVar7 = *(int *)(unaff_r4 + 0x18);
        }
        uVar10 = func_0x0c4c85b0(iVar7);
        if (uVar10 < 0xb) {
          auStack_e4[0] = (char)(uVar10 << 1);
          puVar12 = (uint *)(auStack_e4 + 1);
          if (uVar10 != 0) goto LAB_0c7bc5dc;
        }
        else {
          uVar11 = uVar10 + 0x10 & 0xfffffff0;
          puVar12 = (uint *)FUN_0c689664(uVar11);
          auStack_e4 = (undefined1  [4])(uVar11 | 1);
          uStack_e0 = uVar10;
          puStack_dc = puVar12;
LAB_0c7bc5dc:
          puVar12 = (uint *)func_0x0c4c7d80(puVar12,iVar7,uVar10);
        }
        *(undefined1 *)((int)puVar12 + uVar10) = 0;
        uVar10 = func_0x0c4c85b0(unaff_r11);
        if (uVar10 < 0xb) {
          auStack_d8[0] = (char)(uVar10 << 1);
          puVar12 = (uint *)(auStack_d8 + 1);
          if (uVar10 != 0) goto LAB_0c7bc5b0;
        }
        else {
          uVar11 = uVar10 + 0x10 & 0xfffffff0;
          puVar12 = (uint *)FUN_0c689664(uVar11);
          auStack_d8 = (undefined1  [4])(uVar11 | 1);
          uStack_d4 = uVar10;
          puStack_d0 = puVar12;
LAB_0c7bc5b0:
          puVar12 = (uint *)func_0x0c4c7d80(puVar12,unaff_r11,uVar10);
        }
        *(undefined1 *)((int)puVar12 + uVar10) = 0;
        puVar5 = (uint *)FUN_0c15dc40(auStack_d8,0x2cb41580);
        puVar12 = puStack_dc;
        uVar10 = uStack_e0;
        auVar2 = auStack_e4;
        uStack_bc = (uint *)*puVar5;
        uStack_b8 = puVar5[1];
        uStack_b4 = puVar5[2];
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        unaff_r9 = (uint *)((uint)auStack_e4 & 1);
        if (((uint)auStack_e4 & 1) == 0) {
          if (auStack_e4[0] >> 1 == 0) goto LAB_0c7bc56c;
          auStack_98 = auStack_e4;
          uStack_94 = uStack_e0;
          puStack_90 = puStack_dc;
LAB_0c7bc320:
          puVar12 = (uint *)(auStack_98 + 1);
          uVar10 = (uint)auStack_98 >> 1 & 0x7f;
        }
        else {
          if (uStack_e0 == 0) {
LAB_0c7bc56c:
            auStack_98._1_2_ = uRam2cb2d344;
            auStack_98[0] = 4;
            auStack_98[3] = 0;
            goto LAB_0c7bc320;
          }
          if (uStack_e0 < 0xb) {
            auStack_98[0] = (char)(uStack_e0 << 1);
            puVar5 = (uint *)(auStack_98 + 1);
          }
          else {
            if (0xffffffef < uStack_e0) {
LAB_0c7bca18:
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            unaff_r11 = uStack_e0 + 0x10 & 0xfffffff0;
            puVar5 = (uint *)FUN_0c689664(unaff_r11);
            uStack_94 = uVar10;
            auStack_98 = (undefined1  [4])(unaff_r11 | 1);
            puStack_90 = puVar5;
          }
          func_0x0c4c7d80(puVar5,puVar12,uVar10 + 1);
          puVar12 = puStack_90;
          uVar10 = uStack_94;
          if (-1 < (int)auStack_98 << 0x1f) goto LAB_0c7bc320;
        }
        puVar12 = (uint *)FUN_0c15d1c0(&uStack_bc,puVar12,uVar10);
        uStack_60 = *puVar12;
        uStack_5c = puVar12[1];
        uStack_58 = puVar12[2];
        in_r12 = &uStack_60;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        uVar10 = uStack_58;
        uVar11 = uStack_5c;
        if (-1 < (int)(uStack_60 << 0x1f)) {
          uVar10 = (int)&uStack_60 + 1;
          uVar11 = uStack_60 >> 1 & 0x7f;
        }
        FUN_0c15d1c0(puStack_104,uVar10,uVar11);
        if ((int)(uStack_60 << 0x1f) < 0) {
          FUN_0c688864(uStack_58,uStack_60 & 0xfffffffe);
        }
        if ((int)auStack_98 << 0x1f < 0) {
          FUN_0c688864(puStack_90,(uint)auStack_98 & 0xfffffffe);
        }
        if ((int)uStack_bc << 0x1f < 0) {
          FUN_0c688864(uStack_b4,(uint)uStack_bc & 0xfffffffe);
        }
        if ((int)auStack_d8 << 0x1f < 0) {
          FUN_0c688864(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
        }
        if (((uint)auVar2 & 1) != 0) {
          FUN_0c688864(puStack_dc,(uint)auStack_e4 & 0xfffffffe);
        }
      }
      else {
        if (((uint)puVar12 & 0x1e0) == 0) {
          if (-1 < (int)puVar12 << 0x16) goto LAB_0c7bc760;
          if ((int)puVar12 << 0x1b < 0) goto LAB_0c7bbf5c;
        }
        else {
LAB_0c7bbf5c:
          uVar10 = func_0x0c4c85b0(unaff_r11);
          if (uVar10 < 0xb) {
            auStack_d8[0] = (char)(uVar10 << 1);
            puVar12 = (uint *)(auStack_d8 + 1);
            if (uVar10 != 0) goto LAB_0c7bc294;
          }
          else {
            unaff_r9 = (uint *)(uVar10 + 0x10 & 0xfffffff0);
            puVar12 = (uint *)FUN_0c689664(unaff_r9);
            auStack_d8 = (undefined1  [4])((uint)unaff_r9 | 1);
            uStack_d4 = uVar10;
            puStack_d0 = puVar12;
LAB_0c7bc294:
            puVar12 = (uint *)func_0x0c4c7d80(puVar12,unaff_r11,uVar10);
          }
          *(char *)((int)puVar12 + uVar10) = (char)unaff_r8;
          puVar12 = (uint *)FUN_0c15dc40(auStack_d8,0x2cb41580);
          uStack_bc = (uint *)*puVar12;
          uStack_b8 = puVar12[1];
          uStack_b4 = puVar12[2];
          unaff_r6 = &uStack_bc;
          *puVar12 = unaff_r8;
          puVar12[1] = unaff_r8;
          puVar12[2] = unaff_r8;
          uVar10 = (uint)*(ushort *)(unaff_r4 + 0x1e);
          if ((int)(uVar10 << 0x1b) < 0) {
            if ((int)(uVar10 << 0x16) < 0) {
              uVar4 = (undefined4)*(undefined8 *)(unaff_r4 + 0x10);
            }
            else {
              if ((int)(uVar10 << 0x1a) < 0) goto LAB_0c7bc136;
              if ((int)(uVar10 << 0x19) < 0) {
                uVar4 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x10));
              }
              else if ((int)(uVar10 << 0x18) < 0) {
                uVar4 = FUN_0c67de50(*(undefined4 *)(unaff_r4 + 0x10),
                                     *(undefined4 *)(unaff_r4 + 0x14));
              }
              else {
                if ((*(ushort *)(unaff_r4 + 0x1e) & 0x100) == 0) {
                  FUN_0c124180(0x2cc8ead4,0x67c,uVar10 & 0x100);
                  puVar5 = extraout_r1_01;
LAB_0c7bc87c:
                  uStack_8c = CONCAT22(0xc05,(undefined2)uStack_8c);
                  auStack_98 = (undefined1  [4])unaff_r6;
                  if (unaff_r6 != (undefined4 *)0xffffffff) {
                    uVar11 = (uint)(unaff_r6 + 1) & 0xfffffffc;
                    uVar10 = uVar11;
                    if (uVar11 < 0x10000) {
                      uVar10 = 0x10000;
                    }
                    uVar8 = FUN_0c689664(1);
                    unaff_r9[3] = uVar8;
                    unaff_r9[4] = uVar8;
                    if ((uVar10 + 0xc != 0) &&
                       (puVar12 = (uint *)report_screen_on_count_power_event(uVar10 + 0xc,puVar5),
                       puVar12 != (uint *)0x0)) {
                      *puVar12 = uVar10;
                      uVar10 = *unaff_r9;
                      puVar12[1] = uVar11;
                      puVar12[2] = uVar10;
                      *unaff_r9 = (uint)puVar12;
                      puVar12 = puVar12 + 3;
                      puStack_90 = puVar12;
                      goto LAB_0c7bc73c;
                    }
                  }
                  puVar12 = (uint *)0x0;
                  puStack_90 = puVar12;
LAB_0c7bc73c:
                  do {
                    iVar7 = func_0x0c4c8db0(puVar12,puVar5,unaff_r6);
                    *(undefined1 *)(iVar7 + (int)unaff_r6) = 0;
                    unaff_r9 = puStack_88;
                    if (puStack_88 == (uint *)0x0) goto LAB_0c7bc754;
LAB_0c7bc3c6:
                    puStack_108 = auStack_98;
                    FUN_0c7b8fa8(puStack_108,unaff_r9);
                    FUN_0c7ba20c(puStack_108,&uStack_bc);
                    puVar12 = (uint *)((int)puStack_cc + 1);
                    puVar5 = puStack_c8;
                    puVar13 = puStack_cc;
                    if (puStack_c8 < puVar12) goto LAB_0c7bc81c;
                    do {
                      puVar5 = puStack_d0;
                      *(undefined1 *)puStack_cc = 0;
                      puStack_cc = puVar12;
                      if (puVar12 != puStack_d0) {
                        puStack_cc = (uint *)((int)puVar12 + -1);
                        uVar10 = func_0x0c4c85b0(puStack_d0);
                        if (uVar10 < 0xb) {
                          uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar10 << 1));
                          iVar7 = (int)&uStack_fc + 1;
                          if (uVar10 != 0) goto LAB_0c7bc6ce;
                        }
                        else {
                          uVar11 = uVar10 + 0x10 & 0xfffffff0;
                          iVar7 = FUN_0c689664(uVar11);
                          uStack_fc = uVar11 | 1;
                          uStack_f8 = uVar10;
                          iStack_f4 = iVar7;
LAB_0c7bc6ce:
                          iVar7 = func_0x0c4c7d80(iVar7,puVar5,uVar10);
                        }
                        *(undefined1 *)(iVar7 + uVar10) = 0;
                        uVar10 = func_0x0c4c85b0(unaff_r11);
                        if (uVar10 < 0xb) {
                          uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar10 << 1));
                          iVar7 = (int)&uStack_f0 + 1;
                          if (uVar10 != 0) goto LAB_0c7bc6a2;
                        }
                        else {
                          uVar11 = uVar10 + 0x10 & 0xfffffff0;
                          iVar7 = FUN_0c689664(uVar11);
                          uStack_f0 = uVar11 | 1;
                          uStack_ec = uVar10;
                          iStack_e8 = iVar7;
LAB_0c7bc6a2:
                          iVar7 = func_0x0c4c7d80(iVar7,unaff_r11,uVar10);
                        }
                        *(undefined1 *)(iVar7 + uVar10) = 0;
                        puVar6 = (undefined4 *)FUN_0c15dc40(&uStack_f0,0x2cb41580);
                        auStack_e4 = (undefined1  [4])*puVar6;
                        uStack_e0 = puVar6[1];
                        puStack_dc = (uint *)puVar6[2];
                        *puVar6 = 0;
                        puVar6[1] = 0;
                        puVar6[2] = 0;
                        iVar7 = iStack_f4;
                        uVar10 = uStack_f8;
                        if (-1 < (int)(uStack_fc << 0x1f)) {
                          iVar7 = (int)&uStack_fc + 1;
                          uVar10 = uStack_fc >> 1 & 0x7f;
                        }
                        puVar12 = (uint *)FUN_0c15d1c0(auStack_e4,iVar7,uVar10);
                        uStack_60 = *puVar12;
                        uStack_5c = puVar12[1];
                        uStack_58 = puVar12[2];
                        in_r12 = &uStack_60;
                        *puVar12 = 0;
                        puVar12[1] = 0;
                        puVar12[2] = 0;
                        uVar10 = uStack_58;
                        uVar11 = uStack_5c;
                        if (-1 < (int)(uStack_60 << 0x1f)) {
                          uVar10 = (int)&uStack_60 + 1;
                          uVar11 = uStack_60 >> 1 & 0x7f;
                        }
                        FUN_0c15d1c0(puStack_104,uVar10,uVar11);
                        if ((int)(uStack_60 << 0x1f) < 0) {
                          FUN_0c688864(uStack_58,uStack_60 & 0xfffffffe);
                        }
                        if ((int)auStack_e4 << 0x1f < 0) {
                          FUN_0c688864(puStack_dc,(uint)auStack_e4 & 0xfffffffe);
                        }
                        if ((int)(uStack_f0 << 0x1f) < 0) {
                          FUN_0c688864(iStack_e8,uStack_f0 & 0xfffffffe);
                        }
                        if ((int)(uStack_fc << 0x1f) < 0) goto LAB_0c7bc64c;
                        goto LAB_0c7bc4c6;
                      }
LAB_0c7bc812:
                      FUN_0c124180(0x2cc8eb6c,0x89,0);
                      puVar5 = extraout_r1;
                      puVar13 = puVar12;
LAB_0c7bc81c:
                      if (puStack_d0 == (uint *)0x0) {
                        puVar9 = puStack_c4;
                        if (auStack_d8 == (undefined1  [4])0x0) {
                          auStack_d8 = (undefined1  [4])FUN_0c689664(1);
                          puVar9 = puStack_c4;
                          puVar13 = puStack_cc;
                          uStack_d4 = (uint)auStack_d8;
                        }
                      }
                      else {
                        puVar9 = (undefined1 *)
                                 ((int)puVar5 +
                                 (((uint)((int)puVar5 + (1 - (int)puStack_d0)) >> 1) -
                                 (int)puStack_d0));
                      }
                      unaff_r9 = (uint *)((int)puVar13 - (int)puStack_d0);
                      puVar14 = (undefined1 *)((int)unaff_r9 + 1);
                      if ((undefined1 *)((int)unaff_r9 + 1) < puVar9) {
                        puVar14 = puVar9;
                      }
                      if (puVar14 == (undefined1 *)0x0) {
                        aod_alarm_cb();
                        puStack_d0 = (uint *)0x0;
                        puStack_c8 = (uint *)0x0;
                        puStack_cc = unaff_r9;
                        break;
                      }
                      puStack_d0 = (uint *)power_event_report_callback(puStack_d0,puVar14);
                      puStack_cc = (uint *)((int)puStack_d0 + (int)unaff_r9);
                      puStack_c8 = (uint *)(puVar14 + (int)puStack_d0);
                      puVar12 = (uint *)((int)puStack_cc + 1);
                    } while (puVar12 <= puStack_c8);
                    FUN_0c124180(0x2cc8eb6c,0x81,0);
                    puVar5 = extraout_r1_00;
LAB_0c7bc860:
                    unaff_r6 = (undefined4 *)(0xd - *(byte *)(unaff_r4 + 0x1d));
LAB_0c7bc722:
                    if ((undefined4 *)0xd < unaff_r6) goto LAB_0c7bc87c;
                    uStack_8c._0_2_ = CONCAT11('\r' - (char)unaff_r6,(undefined1)uStack_8c);
                    uStack_8c = CONCAT22(0x1c05,(undefined2)uStack_8c);
                    puVar12 = (uint *)auStack_98;
                  } while( true );
                }
                uVar4 = FUN_0c67de40(*(undefined4 *)(unaff_r4 + 0x10),
                                     *(undefined4 *)(unaff_r4 + 0x14));
              }
            }
            goto LAB_0c7bc140;
          }
        }
        FUN_0c124180(0x2cc8ead4,0x677,0);
LAB_0c7bc64c:
        FUN_0c688864(iStack_f4,uStack_fc & 0xfffffffe);
LAB_0c7bc4c6:
        unaff_r9 = puStack_84;
        if (puStack_84 != (uint *)0x0) {
          uVar10 = *puStack_84;
          while (uVar10 != 0) {
            if (unaff_r9[2] == uVar10) {
              *(undefined4 *)(uVar10 + 4) = 0;
              break;
            }
            uVar10 = *(uint *)(uVar10 + 8);
            aod_alarm_cb();
            *unaff_r9 = uVar10;
          }
          if (unaff_r9[4] != 0) {
            FUN_0c688864(unaff_r9[4],1);
          }
          FUN_0c688864(unaff_r9,0x14);
        }
        aod_alarm_cb(uStack_78);
        if (iStack_7c != 0) {
          FUN_0c688864(iStack_7c,1);
        }
        aod_alarm_cb(uStack_b0);
        if (uStack_b4 != 0) {
          FUN_0c688864(uStack_b4,1);
        }
        aod_alarm_cb(puStack_d0);
        if (uStack_d4 != 0) {
          FUN_0c688864(uStack_d4,1);
        }
      }
    }
LAB_0c7bc1b0:
    while (unaff_r4 = unaff_r4 + 0x20, *(short *)((int)param_1 + 0xe) != 3) {
      while( true ) {
        FUN_0c124180(0x2cc8ead4,0x437,0);
LAB_0c7bc2d8:
        FUN_0c688864(uStack_b4,(uint)uStack_bc & 0xfffffffe);
LAB_0c7bc1a6:
        if (-1 < (int)auStack_d8 << 0x1f) break;
        FUN_0c688864(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
        unaff_r4 = unaff_r4 + 0x20;
        if (*(short *)((int)param_1 + 0xe) == 3) goto LAB_0c7bc1bc;
      }
    }
LAB_0c7bc1bc:
    uVar10 = param_1[2];
  } while( true );
joined_r0x0c7bc0c8:
  puStack_3c = puVar12;
  if (iVar7 == 0) {
LAB_0c7bc0f2:
    if (piVar3[4] != 0) {
      FUN_0c688864(piVar3[4],1);
    }
    FUN_0c688864(piVar3,0x14);
    puVar12 = puStack_3c;
LAB_0c7bc104:
    puStack_3c = puVar12;
    aod_alarm_cb(iStack_40);
    if (iStack_44 == 0) goto LAB_0c7bc3c6;
    FUN_0c688864(iStack_44,1);
    goto LAB_0c7bc3c6;
  }
  if (piVar3[2] == iVar7) {
    *(undefined4 *)(iVar7 + 4) = 0;
    goto LAB_0c7bc0f2;
  }
  iVar7 = *(int *)(iVar7 + 8);
  aod_alarm_cb();
  *piVar3 = iVar7;
  puVar12 = puStack_3c;
  goto joined_r0x0c7bc0c8;
}


