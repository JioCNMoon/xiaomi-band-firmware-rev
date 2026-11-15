// alarm_add_new_alarm @ 0xc135a6c  (thumb)

/* WARNING: Instruction at (ram,0x0c1b5b34) overlaps instruction at (ram,0x0c1b5b32)
    */
/* WARNING: Removing unreachable block (ram,0x0c135d88) */
/* WARNING: Removing unreachable block (ram,0x0c135d92) */
/* WARNING: Removing unreachable block (ram,0x0c135dbc) */
/* WARNING: Removing unreachable block (ram,0x0c135dc6) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1b6060 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

byte * alarm_add_new_alarm(int param_1,code *param_2,byte *param_3,code *param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  undefined2 uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  uint uVar16;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint *puVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  short *psVar21;
  undefined4 uVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  char *pcVar29;
  undefined1 *puVar30;
  byte **ppbVar31;
  uint *puVar32;
  uint uVar33;
  undefined4 uVar34;
  int *piVar35;
  uint uVar36;
  undefined1 uVar37;
  code *pcVar38;
  code *pcVar39;
  bool bVar40;
  undefined4 in_cr6;
  undefined8 in_d0;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined8 unaff_d9;
  undefined4 uVar44;
  undefined8 unaff_d10;
  byte *unaff_s22;
  longlong lVar45;
  ulonglong uVar46;
  uint *puStack_fbc;
  undefined8 uStack_fb8;
  byte *pbStack_fb0;
  uint *puStack_fac;
  uint uStack_fa8;
  code *pcStack_fa4;
  undefined8 uStack_fa0;
  undefined4 uStack_f98;
  uint uStack_f94;
  uint uStack_f90;
  uint uStack_f8c;
  uint uStack_f88;
  uint uStack_f84;
  uint uStack_f80;
  uint uStack_f7c;
  byte *pbStack_f78;
  undefined4 uStack_f74;
  undefined4 uStack_f70;
  byte *pbStack_e34;
  uint auStack_e30 [128];
  undefined1 auStack_c30 [4];
  uint auStack_c2c [3];
  undefined8 uStack_c20;
  
  puVar27 = (uint *)0x0;
  puVar32 = (uint *)0x0;
  pbStack_f78 = param_3;
  pbStack_fb0 = param_3;
  puStack_fac = auStack_e30;
  pcStack_fa4 = param_2;
LAB_0c135a8e:
  while (pbVar23 = pbStack_f78, *pbStack_f78 != 0) {
    pbStack_f78 = pbStack_f78 + 1;
    if (*pbVar23 == 0x25) {
      if (pbVar23[1] != 0x25) {
        puVar7 = (uint *)create_box_body(pbStack_f78,&pbStack_f78);
        puVar32 = (uint *)((int)puVar32 + 1);
        if (puVar7 == (uint *)0x0) {
          puVar7 = puVar32;
        }
        pbVar23 = (byte *)0x0;
        if ((int)puVar27 < (int)puVar7) {
          puVar27 = puVar7;
        }
        piVar35 = (int *)0x0;
        uStack_fa8 = 0;
LAB_0c135aee:
        puVar13 = (uint *)pbStack_f78;
        puVar17 = (uint *)(uint)*pbStack_f78;
        if (puVar17 != (uint *)0x4c) {
          if (puVar17 < (uint *)0x4d) {
            uVar33 = (uint)(puVar17 + -8) & 0xff;
            if (0x19 < uVar33) goto LAB_0c135b04;
            uVar26 = 0x3ff6c09;
          }
          else {
            if (puVar17 == (uint *)0x4f) goto LAB_0c135bfe;
            uVar33 = (uint)(puVar17 + -0x1a) & 0xff;
            if (0x12 < uVar33) goto LAB_0c135b04;
            uVar26 = 0x40211;
          }
          if (-1 < (int)((uVar26 >> uVar33) << 0x1f)) goto LAB_0c135b04;
        }
LAB_0c135bfe:
        pbVar18 = pbStack_f78 + 1;
        pbStack_f78 = pbVar18;
        uVar33 = (uint)*(byte *)puVar13;
        if (uVar33 < 0x3a) {
          if (uVar33 < 0x20) {
            if (uVar33 == 0) {
              pbStack_f78 = (byte *)puVar13;
            }
          }
          else {
            iVar8 = uVar33 - 0x20;
            puVar14 = &UNK_0c135c24;
            switch(iVar8) {
            case 0:
              goto code_r0x0c1b5b38;
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xc:
            case 0xf:
              goto code_r0x0c1b5aee;
            case 3:
              goto code_r0x0c1b5b50;
            case 10:
              pbVar18 = pbVar23;
              goto code_r0x0c1b5bb2;
            case 0xb:
              goto code_r0x0c1b5b40;
            case 0xd:
              goto code_r0x0c1b5b46;
            case 0xe:
              goto code_r0x0c1b5b56;
            case 0x10:
              pbVar23[0x90] = (byte)param_4;
              if (((uint)puVar13 & 3) == 0) goto code_r0x0c1b5ac0;
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
              uStack_fa0 = CONCAT44(uStack_fa0._4_4_,(uint)uStack_fa0);
              if (param_4 == (code *)0x0) {
code_r0x0c1b5bb2:
                uStack_f98._0_3_ = CONCAT12(2,(ushort)uStack_f98);
                uStack_fa0 = func_0x0c18c804(pbVar18);
                uStack_f98 = CONCAT22(uStack_f98._2_2_,(short)param_4);
                func_0x0c44cf00(&uStack_fa0);
                func_0x0c06b0e8(6,0x2c67bb2b,0x2c67af66);
              }
code_r0x0c1b5ac0:
              unaff_d9 = 0x4000000000000000;
              goto code_r0x0c1b5ac4;
            }
          }
        }
        else {
          if (uVar33 == 0x6c) {
            if ((int)pbVar23 << 0x1a < 0) goto LAB_0c135ba0;
            goto LAB_0c135cb4;
          }
          if (uVar33 < 0x6d) {
            if (uVar33 == 0x4f) {
LAB_0c135ba0:
              pbVar23 = (byte *)((uint)pbVar23 | 0x40);
            }
            else if (uVar33 == 0x68) {
              pbVar23 = (byte *)((uint)pbVar23 | 0x10);
            }
            else if (uVar33 == 0x4c) {
              pbVar23 = (byte *)((uint)pbVar23 | 0x80);
            }
          }
          else {
            if (uVar33 == 0x71) goto LAB_0c135ba0;
            if (uVar33 == 0x7a) {
LAB_0c135cb4:
              pbVar23 = (byte *)((uint)pbVar23 | 0x20);
            }
          }
        }
        goto LAB_0c135aee;
      }
      pbStack_f78 = pbVar23 + 2;
    }
  }
  puVar19 = auStack_c30;
  for (puVar32 = (uint *)0x0; puVar32 != puVar27; puVar32 = (uint *)((int)puVar32 + 1)) {
    pcVar38 = param_4;
    if (*(int *)(puVar19 + 4) << 0x11 < 0) {
      iVar8 = *(int *)(puVar19 + 8);
      pcVar38 = param_4 + 4;
      uVar33 = *(uint *)param_4;
      *(uint *)(&uStack_c20 + iVar8 * 3) = uVar33;
      *(int *)((int)&uStack_c20 + iVar8 * 0x18 + 4) = (int)uVar33 >> 0x1f;
    }
    pcVar39 = pcVar38;
    if (*(int *)(puVar19 + 4) << 0xf < 0) {
      iVar8 = *(int *)(puVar19 + 0xc);
      pcVar39 = pcVar38 + 4;
      uVar33 = *(uint *)pcVar38;
      *(uint *)(&uStack_c20 + iVar8 * 3) = uVar33;
      *(int *)((int)&uStack_c20 + iVar8 * 0x18 + 4) = (int)uVar33 >> 0x1f;
    }
    param_4 = pcVar39;
    switch(*puVar19) {
    case 0:
    case 1:
    case 2:
    case 4:
      param_4 = pcVar39 + 4;
      *(uint *)(puVar19 + 0x10) = *(uint *)pcVar39;
      break;
    case 3:
      uVar33 = *(uint *)(puVar19 + 4);
      if (((uVar33 & 0x240) == 0x240) || ((uVar33 & 0x40) != 0)) {
        puVar20 = (undefined4 *)((uint)(pcVar39 + 7) & 0xfffffff8);
        param_4 = (code *)(puVar20 + 2);
        uVar15 = puVar20[1];
        *(undefined4 *)(puVar19 + 0x10) = *puVar20;
        *(undefined4 *)(puVar19 + 0x14) = uVar15;
      }
      else {
        param_4 = pcVar39 + 4;
        uVar26 = *(uint *)pcVar39;
        if (((uVar33 & 0x220) == 0x220) || (((uVar33 & 0x20) == 0 && ((int)(uVar33 << 0x16) < 0))))
        {
          *(uint *)(puVar19 + 0x10) = uVar26;
          *(undefined4 *)(puVar19 + 0x14) = 0;
        }
        else {
          *(uint *)(puVar19 + 0x10) = uVar26;
          *(int *)(puVar19 + 0x14) = (int)uVar26 >> 0x1f;
        }
      }
      break;
    case 7:
      puVar20 = (undefined4 *)((uint)(pcVar39 + 7) & 0xfffffff8);
      param_4 = (code *)(puVar20 + 2);
      uVar15 = puVar20[1];
      *(undefined4 *)(puVar19 + 0x10) = *puVar20;
      *(undefined4 *)(puVar19 + 0x14) = uVar15;
      break;
    case 9:
      *puVar19 = 3;
    }
    puVar19 = puVar19 + 0x18;
  }
  uStack_fa0._4_4_ = pbStack_fb0;
  pbStack_fb0 = (byte *)0x0;
  uStack_fb8._4_4_ = (uint *)0x2c6571ee;
  pbVar23 = (byte *)0x0;
  puStack_fbc = auStack_e30;
  do {
    while( true ) {
      while( true ) {
        if (*uStack_fa0._4_4_ == 0) {
          return pbVar23;
        }
        if (*uStack_fa0._4_4_ == 0x25) break;
        do {
          pbVar18 = uStack_fa0._4_4_;
          iVar8 = (*pcStack_fa4)(*uStack_fa0._4_4_,param_1);
          if (iVar8 == -1) {
            return pbVar23;
          }
          uStack_fa0._4_4_ = pbVar18 + 1;
          bVar1 = pbVar18[1];
          pbVar23 = pbVar23 + 1;
        } while ((bVar1 != 0) && (bVar1 != 0x25));
      }
      pbVar18 = uStack_fa0._4_4_ + 1;
      if (uStack_fa0._4_4_[1] != 0x25) break;
      uStack_fa0._4_4_ = uStack_fa0._4_4_ + 2;
      iVar8 = (*pcStack_fa4)(0x25,param_1);
      if (iVar8 == -1) {
        return pbVar23;
      }
      pbVar23 = pbVar23 + 1;
    }
    uStack_fa0._4_4_ = pbVar18;
    iVar8 = create_box_body(pbVar18,(int)&uStack_fa0 + 4);
    pbVar18 = pbStack_fb0;
    if (iVar8 != 0) {
      pbVar18 = (byte *)(iVar8 + -1);
    }
    if ((int)(auStack_c2c[(int)pbVar18 * 6] << 0x11) < 0) {
      uVar33 = *(uint *)(&uStack_c20 + auStack_c2c[(int)pbVar18 * 6 + 1] * 3);
      pbStack_fb0 = pbStack_fb0 + 2;
      if ((int)uVar33 < 0) {
        uVar33 = -uVar33;
        auStack_c2c[(int)pbVar18 * 6] = auStack_c2c[(int)pbVar18 * 6] & 0xfffffeff | 4;
      }
    }
    else {
      uVar33 = auStack_c2c[(int)pbVar18 * 6 + 1];
      pbStack_fb0 = pbStack_fb0 + 1;
    }
    uVar26 = auStack_c2c[(int)pbVar18 * 6];
    if ((uVar26 & 0x10000) == 0) {
      if ((int)(uVar26 << 0x10) < 0) {
        uVar28 = auStack_c2c[(int)pbVar18 * 6 + 2];
      }
      else {
        uVar28 = 0xffffffff;
      }
    }
    else {
      pbStack_fb0 = pbStack_fb0 + 1;
      uVar28 = *(uint *)(&uStack_c20 + auStack_c2c[(int)pbVar18 * 6 + 2] * 3) |
               (int)*(uint *)(&uStack_c20 + auStack_c2c[(int)pbVar18 * 6 + 2] * 3) >> 0x1f;
    }
    uStack_fb8._0_4_ = (uVar26 << 0x1c) >> 0x1f;
    pbVar24 = pbVar23;
    switch(auStack_c30[(int)pbVar18 * 0x18]) {
    case 1:
      pbVar24 = *(byte **)(&uStack_c20 + (int)pbVar18 * 3);
      if (pbVar24 == (byte *)0x0) {
        if ((uVar28 == 0xffffffff) || (4 < (int)uVar28)) {
          uVar28 = 5;
          pbVar24 = (byte *)0x2c657213;
          auStack_c2c[(int)pbVar18 * 6] = uVar26 & 0xfffffff7;
        }
        else {
          pbVar24 = (byte *)0x2c62996e;
          uVar28 = 0;
        }
      }
      else if ((uVar28 == 0xffffffff) && (uVar28 = (uint)*pbVar24, uVar28 != 0)) {
        uVar28 = func_0x0c434888(pbVar24);
      }
      uVar26 = uVar28;
      if ((int)uVar28 < 0) {
        uVar26 = 0x7fffffff;
      }
      iVar8 = uVar33 - uVar26;
      uVar33 = auStack_c2c[(int)pbVar18 * 6];
      uStack_fa8 = uVar33 & 8;
      if (uStack_fa8 != 0) {
        iVar9 = (*pcStack_fa4)(0x22,param_1);
        if (iVar9 == -1) {
          return pbVar23;
        }
        pbVar23 = pbVar23 + 1;
      }
      uVar33 = uVar33 & 4;
      pbVar18 = pbVar23;
      iVar9 = iVar8;
      iVar11 = iVar8;
      if (uVar33 == 0) {
        while( true ) {
          pbVar18 = pbVar23 + (iVar8 - iVar9);
          iVar11 = iVar9 + -1;
          if (iVar9 < 1) break;
          iVar10 = (*pcStack_fa4)(0x20,param_1);
          iVar9 = iVar11;
          if (iVar10 == -1) {
            return pbVar18;
          }
        }
      }
      pbVar23 = pbVar24;
      while (pbVar25 = pbVar23 + ((int)pbVar18 - (int)pbVar24), pbVar24 + uVar28 != pbVar23) {
        if (*pbVar23 == 0) break;
        iVar8 = (*pcStack_fa4)(*pbVar23,param_1);
        pbVar23 = pbVar23 + 1;
        if (iVar8 == -1) {
          return pbVar25;
        }
      }
      pbVar24 = pbVar25;
      if (uVar33 != 0) {
        for (; 0 < (int)(pbVar25 + (iVar11 - (int)pbVar24)); pbVar24 = pbVar24 + 1) {
          iVar8 = (*pcStack_fa4)(0x20,param_1);
          if (iVar8 == -1) {
            return pbVar24;
          }
        }
      }
      if (uStack_fa8 != 0) {
        iVar8 = (*pcStack_fa4)(0x22,param_1);
        if (iVar8 == -1) {
          return pbVar24;
        }
        pbVar24 = pbVar24 + 1;
      }
      break;
    case 2:
      uVar36 = *(uint *)(&uStack_c20 + (int)pbVar18 * 3);
      if (uVar36 == 0) {
        iVar9 = uVar33 - 5;
        iVar8 = iVar9;
        if ((uVar26 & 4) != 0) {
          while (iVar9 = iVar8 + -1, 0 < iVar8) {
            iVar8 = (*pcStack_fa4)(0x20,param_1);
            if (iVar8 == -1) {
              return pbVar23;
            }
            pbVar23 = pbVar23 + 1;
            iVar8 = iVar9;
          }
        }
        pcVar29 = (char *)0x2c657428;
        while( true ) {
          if (*pcVar29 == '\0') break;
          iVar8 = (*pcStack_fa4)(*pcVar29,param_1);
          if (iVar8 == -1) {
            return pbVar23;
          }
          pbVar23 = pbVar23 + 1;
          pcVar29 = pcVar29 + 1;
        }
        pbVar24 = pbVar23;
        if ((uVar26 & 4) == 0) {
          for (; 0 < (int)(pbVar23 + (iVar9 - (int)pbVar24)); pbVar24 = pbVar24 + 1) {
            iVar8 = (*pcStack_fa4)(0x20,param_1);
            if (iVar8 == -1) {
              return pbVar24;
            }
          }
        }
      }
      else {
        uStack_fb8._4_4_ = (uint *)0x2c6571ee;
        if ((uVar26 & 0x1000) != 0) {
          uStack_fb8._4_4_ = (uint *)0x2c65742e;
        }
        iVar8 = 0;
        puStack_fac = (uint *)0x0;
        uStack_fa8 = 0x10;
        uStack_fb8._0_4_ = 1;
code_r0x0c1360ba:
        lVar45 = CONCAT44(iVar8,uVar36);
        if (uVar28 == 0xffffffff) {
          uVar28 = 1;
        }
        ppbVar31 = &pbStack_e34;
        while( true ) {
          if (lVar45 == 0) break;
          uVar36 = uStack_fa8;
          lVar45 = func_0x0c486a24((int)lVar45,(int)((ulonglong)lVar45 >> 0x20),uStack_fa8,0);
          *(undefined1 *)ppbVar31 = *(undefined1 *)((int)uStack_fb8._4_4_ + uVar36);
          ppbVar31 = (byte **)((int)ppbVar31 + -1);
        }
        iVar8 = uVar33 - ((int)&pbStack_e34 - (int)ppbVar31);
        iVar9 = uVar28 - ((int)&pbStack_e34 - (int)ppbVar31);
        if ((uint)uStack_fb8 == 0) {
          if (0 < iVar9) goto code_r0x0c1365d2;
        }
        else {
          if (uStack_fa8 == 8) {
            if (iVar9 < 1) {
              iVar8 = iVar8 + -1;
              *(undefined1 *)ppbVar31 = 0x30;
              ppbVar31 = (byte **)((int)ppbVar31 + -1);
              goto code_r0x0c1360f6;
            }
code_r0x0c1365d2:
            iVar8 = uVar33 - uVar28;
            iVar9 = iVar9 - (int)ppbVar31;
            for (; (0 < (int)((int)ppbVar31 + iVar9) && (&pbStack_f78 <= ppbVar31));
                ppbVar31 = (byte **)((int)ppbVar31 + -1)) {
              *(undefined1 *)ppbVar31 = 0x30;
            }
            if ((uint)uStack_fb8 == 0) goto code_r0x0c1360f6;
          }
          else if (0 < iVar9) goto code_r0x0c1365d2;
          if (uStack_fa8 == 0x10) {
            iVar8 = iVar8 + -2;
          }
        }
code_r0x0c1360f6:
        if ((uVar26 & 3) != 0 || puStack_fac != (uint *)0x0) {
          iVar8 = iVar8 + -1;
        }
        pbVar18 = pbVar23;
        iVar9 = iVar8;
        iVar11 = iVar8;
        if ((uVar26 & 0x104) == 0) {
          while( true ) {
            pbVar18 = pbVar23 + (iVar8 - iVar11);
            iVar9 = iVar11 + -1;
            if (iVar11 < 1) break;
            iVar10 = (*pcStack_fa4)(0x20,param_1);
            iVar11 = iVar9;
            if (iVar10 == -1) {
              return pbVar18;
            }
          }
        }
        if (puStack_fac == (uint *)0x0) {
          if ((int)(uVar26 << 0x1e) < 0) {
            uVar15 = 0x2b;
            goto LAB_0c136116;
          }
          if ((int)(uVar26 << 0x1f) < 0) {
            uVar15 = 0x20;
            goto LAB_0c136116;
          }
        }
        else {
          uVar15 = 0x2d;
LAB_0c136116:
          iVar8 = (*pcStack_fa4)(uVar15,param_1);
          if (iVar8 == -1) {
            return pbVar18;
          }
          pbVar18 = pbVar18 + 1;
        }
        if (((uint)uStack_fb8 != 0) && (uStack_fa8 == 0x10)) {
          iVar8 = (*pcStack_fa4)(0x30,param_1);
          if (iVar8 == -1) {
            return pbVar18;
          }
          if ((int)(uVar26 << 0x13) < 0) {
            uVar15 = 0x58;
          }
          else {
            uVar15 = 0x78;
          }
          iVar8 = (*pcStack_fa4)(uVar15,param_1);
          if (iVar8 == -1) {
            return pbVar18 + 1;
          }
          pbVar18 = pbVar18 + 2;
        }
        iVar8 = iVar9;
        iVar11 = iVar9;
        pbVar23 = pbVar18;
        if ((uVar26 & 0x104) == 0x100) {
          while( true ) {
            pbVar23 = pbVar18 + (iVar9 - iVar11);
            iVar8 = iVar11 + -1;
            if (iVar11 < 1) break;
            iVar10 = (*pcStack_fa4)(0x30,param_1);
            iVar11 = iVar8;
            if (iVar10 == -1) {
              return pbVar23;
            }
          }
        }
        iVar9 = (int)pbVar23 - (int)ppbVar31;
        while( true ) {
          pbVar23 = (byte *)((int)ppbVar31 + iVar9);
          ppbVar31 = (byte **)((int)ppbVar31 + 1);
          if (&pbStack_e34 < ppbVar31) break;
          iVar11 = (*pcStack_fa4)(*(undefined1 *)ppbVar31,param_1);
          if (iVar11 == -1) {
            return pbVar23;
          }
        }
        pbVar24 = pbVar23;
        if ((int)(uVar26 << 0x1d) < 0) {
          for (; 0 < (int)(pbVar23 + (iVar8 - (int)pbVar24)); pbVar24 = pbVar24 + 1) {
            iVar9 = (*pcStack_fa4)(0x20,param_1);
            if (iVar9 == -1) {
              return pbVar24;
            }
          }
        }
      }
      break;
    case 3:
      puStack_fac = (uint *)(uVar26 & 0x20000);
      uVar36 = *(uint *)(&uStack_c20 + (int)pbVar18 * 3);
      iVar8 = *(int *)((int)&uStack_c20 + (int)pbVar18 * 0x18 + 4);
      if (puStack_fac == (uint *)0x0) {
        if ((uVar26 & 0x400) == 0) {
          if ((uVar26 & 0x800) == 0) {
            if (((uVar26 & 0x200) == 0) && (iVar8 < 0)) {
              puStack_fac = (uint *)0x1;
              uStack_fa8 = 10;
              bVar40 = uVar36 != 0;
              uVar36 = -uVar36;
              iVar8 = -iVar8 - (uint)bVar40;
            }
            else {
              puStack_fac = (uint *)0x0;
              uStack_fa8 = 10;
            }
          }
          else {
            if ((uVar26 & 0x1000) == 0) {
              uStack_fb8._4_4_ = (uint *)0x2c6571ee;
            }
            else {
              uStack_fb8._4_4_ = (uint *)0x2c65742e;
            }
            puStack_fac = (uint *)0x0;
            uStack_fa8 = 0x10;
          }
        }
        else {
          uStack_fa8 = 8;
        }
        goto code_r0x0c1360ba;
      }
      pbVar18 = pbVar23;
      uVar28 = uVar33;
      if ((uVar26 & 4) == 0) {
        while( true ) {
          iVar8 = uVar33 - uVar28;
          uVar28 = uVar28 - 1;
          pbVar18 = pbVar23 + iVar8;
          if ((int)uVar28 < 1) break;
          iVar9 = (*pcStack_fa4)(0x20,param_1);
          if (iVar9 == -1) {
            return pbVar23 + iVar8;
          }
        }
      }
      iVar8 = (*pcStack_fa4)(uVar36 & 0xff,param_1);
      if (iVar8 == -1) {
        return pbVar18;
      }
      pbVar24 = pbVar18 + 1;
      if ((uVar26 & 4) != 0) {
        for (; 0 < (int)(pbVar18 + (uVar28 - (int)pbVar24)); pbVar24 = pbVar24 + 1) {
          iVar8 = (*pcStack_fa4)(0x20,param_1);
          if (iVar8 == -1) {
            return pbVar24;
          }
        }
      }
      break;
    case 4:
      if ((int)(uVar26 << 0x19) < 0) {
        puVar20 = *(undefined4 **)(&uStack_c20 + (int)pbVar18 * 3);
        *puVar20 = pbVar23;
        puVar20[1] = (int)pbVar23 >> 0x1f;
      }
      else {
        if ((int)(uVar26 << 0x1a) < 0) {
          puVar20 = *(undefined4 **)(&uStack_c20 + (int)pbVar18 * 3);
        }
        else {
          if ((uVar26 & 0x10) != 0) {
            **(undefined2 **)(&uStack_c20 + (int)pbVar18 * 3) = (short)pbVar23;
            break;
          }
          puVar20 = *(undefined4 **)(&uStack_c20 + (int)pbVar18 * 3);
        }
        *puVar20 = pbVar23;
      }
      break;
    case 7:
      uStack_f98 = 0x25;
      func_0x0c4349c0(&uStack_f94,0);
      iVar8 = func_0x0c434888(&uStack_f98);
      uStack_fa8 = 0x20 - iVar8;
      if ((int)(uVar26 << 0x12) < 0) {
        uVar33 = auStack_c2c[(int)pbVar18 * 6 + 1];
      }
      else if ((int)(uVar26 << 0x11) < 0) {
        uVar33 = *(uint *)(&uStack_c20 + auStack_c2c[(int)pbVar18 * 6 + 1] * 3);
      }
      else {
        uVar33 = 0xffffffff;
      }
      if ((uVar26 & 0x8000) == 0) {
        if ((uVar26 & 0x10000) == 0) {
          uVar28 = 0xffffffff;
        }
        else {
          uVar28 = *(uint *)(&uStack_c20 + auStack_c2c[(int)pbVar18 * 6 + 2] * 3);
        }
      }
      else {
        uVar28 = auStack_c2c[(int)pbVar18 * 6 + 2];
      }
      if ((int)(uVar26 << 0x1d) < 0) {
        puVar19 = (undefined1 *)((int)&uStack_f98 + 2);
        uStack_f98._0_2_ = CONCAT11(0x2d,(undefined1)uStack_f98);
      }
      else {
        puVar19 = (undefined1 *)((int)&uStack_f98 + 1);
      }
      puVar30 = puVar19;
      if ((int)(uVar26 << 0x1e) < 0) {
        puVar30 = puVar19 + 1;
        *puVar19 = 0x2b;
      }
      puVar19 = puVar30;
      if ((int)(uVar26 << 0x1f) < 0) {
        puVar19 = puVar30 + 1;
        *puVar30 = 0x20;
      }
      puVar30 = puVar19;
      if ((int)(uVar26 << 0x1c) < 0) {
        puVar30 = puVar19 + 1;
        *puVar19 = 0x23;
      }
      *puVar30 = 0;
      if (-1 < (int)uVar33) {
        if (0x144 < (int)uVar33) {
          uVar33 = 0x145;
        }
        iVar8 = func_0x0c13665c(puVar30,uStack_fa8,0x2c683dc1,uVar33);
        puVar30 = puVar30 + iVar8;
        uStack_fa8 = uStack_fa8 - iVar8;
      }
      if (-1 < (int)uVar28) {
        uVar42 = (&uStack_c20)[(int)pbVar18 * 3];
        while( true ) {
          uVar15 = (undefined4)((ulonglong)uVar42 >> 0x20);
          iVar8 = func_0x0c4865e4((int)uVar42,uVar15,0,0x40240000);
          if (iVar8 == 0) break;
          uVar42 = func_0x0c48632c((int)uVar42,uVar15,0,0x40240000);
        }
        iVar8 = func_0x0c13665c(puVar30,uStack_fa8,0x2c656a65);
        puVar30 = puVar30 + iVar8;
      }
      puVar19 = puVar30;
      if ((int)(uVar26 << 0x1a) < 0) {
        puVar19 = puVar30 + 1;
        *puVar30 = 0x6c;
      }
      if ((int)(uVar26 << 0xd) < 0) {
        if ((uVar26 & 0x1000) == 0) {
          uVar37 = 0x65;
        }
        else {
          uVar37 = 0x45;
        }
      }
      else if ((int)(uVar26 << 0xc) < 0) {
        if ((uVar26 & 0x1000) == 0) {
          uVar37 = 0x67;
        }
        else {
          uVar37 = 0x47;
        }
      }
      else {
        uVar37 = 0x66;
      }
      *puVar19 = uVar37;
      puVar19[1] = 0;
      func_0x0c068300(&pbStack_f78,&uStack_f98,*(undefined4 *)(&uStack_c20 + (int)pbVar18 * 3),
                      *(undefined4 *)((int)&uStack_c20 + (int)pbVar18 * 0x18 + 4));
      ppbVar31 = &pbStack_f78;
      while( true ) {
        pbVar24 = pbVar23;
        if (*(char *)ppbVar31 == '\0') break;
        iVar8 = (*pcStack_fa4)(*(char *)ppbVar31,param_1);
        if (iVar8 == -1) {
          return pbVar23;
        }
        pbVar23 = pbVar23 + 1;
        ppbVar31 = (byte **)((int)ppbVar31 + 1);
      }
    }
    uStack_fa0._4_4_ = (byte *)*puStack_fbc;
    pbVar23 = pbVar24;
    puStack_fbc = puStack_fbc + 1;
  } while( true );
LAB_0c135b04:
  uVar33 = (int)puVar7 - 1;
  if (0x7f < uVar33) {
    return (byte *)0x0;
  }
  puVar7 = (uint *)(uVar33 * 0x18);
  puVar30 = auStack_c30;
  puVar19 = puVar30 + (int)puVar7;
  if (puVar17 < (uint *)0x79) {
    if (puVar17 < (uint *)0x53) {
      if (puVar17 == (uint *)0x45) {
        pbVar23 = (byte *)((uint)pbVar23 | 0x41000);
      }
      else {
        if (puVar17 != (uint *)0x47) goto LAB_0c135b34;
        pbVar23 = (byte *)((uint)pbVar23 | 0x81000);
      }
      uVar37 = 7;
      goto LAB_0c135d78;
    }
    bVar40 = (int)puVar17 - 0x53U == 0x25;
    pbVar18 = pbStack_f78;
    switch((int)puVar17 - 0x53U) {
    case 0:
      goto code_r0x0c1b5df2;
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x15:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1e:
    case 0x1f:
    case 0x21:
    case 0x23:
    case 0x24:
      coprocessor_store(0,in_cr6,puVar27);
      goto code_r0x0c1b5b38;
    case 5:
      goto code_r0x0c1b5e12;
    case 0x10:
      goto code_r0x0c1b5e12;
    case 0x11:
    case 0x16:
      goto code_r0x0c1b5e00;
    case 0x12:
      goto code_r0x0c1b5e1e;
    case 0x13:
      goto code_r0x0c1b5e22;
    case 0x14:
      goto code_r0x0c1b5e2e;
    case 0x1b:
      goto code_r0x0c1b5e3a;
    case 0x1c:
      goto code_r0x0c1b5e06;
    case 0x1d:
      goto code_r0x0c1b5d46;
    case 0x20:
      goto code_r0x0c1b5df2;
    case 0x22:
      goto code_r0x0c1b5dfc;
    case 0x25:
      goto code_r0x0c1b5e0c;
    }
  }
LAB_0c135b34:
  uVar37 = 0;
LAB_0c135d78:
  puVar30[(int)puVar7] = uVar37;
  auStack_c2c[uVar33 * 6] = (uint)pbVar23;
  auStack_c2c[uVar33 * 6 + 1] = 0;
  auStack_c2c[uVar33 * 6 + 2] = 0;
  pbVar23 = pbStack_f78;
  if (puVar17 != (uint *)0x0) {
    pbVar23 = pbStack_f78 + 1;
  }
  *puStack_fac = (uint)pbVar23;
  puStack_fac = puStack_fac + 1;
  goto LAB_0c135a8e;
code_r0x0c1b5b38:
  func_0x0c190382(unaff_s22);
code_r0x0c1b5b40:
  pbVar18 = (byte *)((ulonglong)unaff_d10 >> 0x20);
code_r0x0c1b5b46:
  func_0x0c190382(pbVar18);
  puVar13 = puStack_fbc;
code_r0x0c1b5b50:
  iVar8 = 0x2c67af66;
  pbVar18 = (byte *)0x7;
  puVar14 = (undefined *)0x2c67bc8c;
code_r0x0c1b5b56:
  func_0x0c06b0e8(pbVar18,puVar14,iVar8,puVar13);
code_r0x0c1b5ac4:
  do {
    pbVar18 = (byte *)func_0x0c1903a4(pbVar23 + 0x94);
    if (pbVar18 != (byte *)0x0) {
      return pbVar18;
    }
    unaff_d10 = CONCAT44(pbVar23 + 0xa4,pbVar23 + 0x94);
    pbVar18 = (byte *)func_0x0c1903a4(pbVar23 + 0xa4);
    if (pbVar18 != (byte *)0x0) {
      return pbVar18;
    }
    pbVar18 = pbVar23 + 0xb4;
    puVar13 = (uint *)pbVar18;
code_r0x0c1b5aee:
    pbVar18 = (byte *)func_0x0c1903a4(pbVar18);
    if (pbVar18 != (byte *)0x0) {
      return pbVar18;
    }
    uVar15 = (undefined4)unaff_d10;
    func_0x0c1903b4(&uStack_fb8,uVar15);
    puVar7 = uStack_fb8._4_4_;
    func_0x0c1903b4(&pbStack_fb0,(int)((ulonglong)unaff_d10 >> 0x20));
    puVar27 = puStack_fac;
    func_0x0c1903b4(&uStack_fa8,puVar13);
    unaff_s22 = (byte *)puVar13;
    if ((((uStack_fb8 & 0xff) == 0) || (((uint)pbStack_fb0 & 0xff) == 0)) ||
       ((uStack_fa8 & 0xff) == 0)) break;
    uVar26 = *puVar7;
    uVar33 = puVar7[1];
    uVar28 = *puVar27;
    uVar36 = puVar27[1];
    if (uVar33 < uVar36 || uVar36 - uVar33 < (uint)(uVar26 <= uVar28)) {
      if (uVar33 <= uVar36 && (uint)(uVar28 <= uVar26) <= uVar33 - uVar36) {
        uVar12 = uVar28 - uVar26;
        uVar16 = (uVar36 - uVar33) - (uint)(uVar28 < uVar26);
        goto code_r0x0c1b5c6e;
      }
code_r0x0c1b5c7a:
      uVar12 = *(uint *)pcStack_fa4;
      puStack_fbc = *(uint **)(pcStack_fa4 + 4);
      if (uVar33 < puStack_fbc || (int)puStack_fbc - uVar33 < (uint)(uVar26 <= uVar12)) {
        if (uVar33 <= puStack_fbc && (uint)(uVar12 <= uVar26) <= uVar33 - (int)puStack_fbc) {
          uVar16 = ((int)puStack_fbc - uVar33) - (uint)(uVar12 < uVar26);
          bVar40 = 20000 < uVar12 - uVar26;
          puStack_fbc = (uint *)(uVar16 - !bVar40);
          if (uVar16 != 0 || uVar16 < bVar40) goto code_r0x0c1b5cce;
        }
      }
      else {
        uVar33 = (uVar33 - (int)puStack_fbc) - (uint)(uVar26 < uVar12);
        bVar40 = 20000 < uVar26 - uVar12;
        puStack_fbc = (uint *)(uVar33 - !bVar40);
        if (uVar33 != 0 || uVar33 < bVar40) goto code_r0x0c1b5c9c;
      }
      param_4 = pcStack_fa4;
      if (pbVar23[0x90] != 0) {
code_r0x0c1b5d46:
        uVar33 = puVar27[4];
        uVar26 = *(uint *)(param_4 + 0x10);
        puStack_fbc = (uint *)func_0x0c43eb78(*(undefined2 *)(param_4 + 0x14));
        iVar8 = func_0x0c43eb78((short)puVar27[5]);
        puVar32 = puRam200bf280;
        *(int *)puRam200bf280[0xe] = *(int *)puRam200bf280[0xe] + 1;
        *(uint *)puVar32[5] = puVar27[2];
        uVar37 = uRam200a1af8;
        *(uint *)(puVar32[5] + 4) = *(uint *)(param_4 + 8);
        uVar6 = func_0x0c181268(puVar7[2],uVar37);
        *(undefined2 *)puVar32[6] = uVar6;
        uVar37 = uRam200a1af8;
        uVar6 = func_0x0c181268(puVar7[3],uRam200a1af8);
        *(undefined2 *)(puVar32[6] + 2) = uVar6;
        uVar6 = func_0x0c181268(puVar7[4],uVar37);
        *(undefined2 *)(puVar32[6] + 4) = uVar6;
        piVar35 = (int *)0x200bdcbc;
        *(int *)puVar32[9] = iVar8 + (int)((float)uVar33 * 0.0006375) * 0x10100;
        puVar19 = (undefined1 *)((int)((float)uVar26 * 0.0006375) * 0x101);
code_r0x0c1b5df2:
        puVar17 = (uint *)puVar32[9];
        pbVar18 = (byte *)((int)puStack_fbc + (int)puVar19 * 0x100);
code_r0x0c1b5dfc:
        puVar17[1] = (uint)pbVar18;
        puVar17 = (uint *)0x0;
code_r0x0c1b5e00:
        *(uint **)puVar32[10] = puVar17;
code_r0x0c1b5e06:
        pbVar18 = (byte *)*piVar35;
        bVar40 = pbVar18 == (byte *)0x0;
code_r0x0c1b5e0c:
        puVar7 = puVar17;
        puVar13 = (uint *)unaff_s22;
        if (!bVar40) {
code_r0x0c1b5e12:
          puVar30 = (undefined1 *)0xffffffff;
          param_1 = 1;
          puVar32 = (uint *)0x2c66bf48;
code_r0x0c1b5e1e:
          puVar19 = (undefined1 *)0x200bdca7;
          pbVar18 = (byte *)0x200bdc80;
code_r0x0c1b5e22:
          do {
            if ((param_1 << ((uint)puVar7 & 0xff) & 0xffffffbfU) == 0) {
code_r0x0c1b5e2e:
              if (*piVar35 << 0x19 < 0) {
                puVar17 = (uint *)(uint)(byte)puVar19[(int)puVar7];
code_r0x0c1b5e3a:
                if ((puVar17 != (uint *)0x0) && ((code *)puVar32[1] != (code *)0x0)) {
                  puVar30 = (undefined1 *)
                            (*(code *)puVar32[1])
                                      (*(undefined4 *)(*(int *)pbVar18 + (int)puVar7 * 4));
                  pbVar18 = (byte *)0x200bdc80;
                  puVar19 = (undefined1 *)0x200bdca7;
                }
              }
            }
            else {
              puVar30 = (undefined1 *)0x0;
            }
            puVar7 = (uint *)((int)puVar7 + 1);
            puVar32 = puVar32 + 3;
          } while (puVar7 != (uint *)0x14);
          pbVar18 = (byte *)(int)(char)puVar30;
          puVar13 = (uint *)unaff_s22;
        }
        psVar21 = (short *)puRam200bf280[6];
        uVar33 = puRam200bf280[0xf];
        sVar2 = *psVar21;
        uVar26 = *(uint *)(uVar33 + 4);
        sVar3 = psVar21[1];
        sVar4 = psVar21[2];
        uVar22 = *(undefined4 *)(uVar33 + 0xc);
        uVar15 = *(undefined4 *)(uVar33 + 0x18);
        func_0x0c18c7c4();
        psVar21 = (short *)puRam200bf280[6];
        uStack_f80 = (uint)*(ushort *)((int)puVar27 + 0x16);
        uStack_f84 = (uint)(ushort)puVar27[5];
        uStack_f88 = puVar27[4];
        uStack_f8c = puVar27[3];
        uStack_f90 = puVar27[2];
        uStack_f94 = (uint)*(ushort *)(param_4 + 0x16);
        uStack_f98 = (uint)*(ushort *)(param_4 + 0x14);
        uStack_fa0._4_4_ = *(byte **)(param_4 + 0x10);
        uStack_fa0._0_4_ = *(uint *)(param_4 + 0xc);
        pcStack_fa4 = *(code **)(param_4 + 8);
        uStack_fa8 = (uint)psVar21[2];
        puStack_fac = (uint *)(int)psVar21[1];
        pbStack_fb0 = (byte *)(int)*psVar21;
        uStack_f7c = uVar26;
        pbStack_f78 = pbVar18;
        uStack_f74 = uVar15;
        uStack_f70 = uVar22;
        uVar46 = func_0x0c486a24(*puVar27,puVar27[1],1000,0);
        uStack_fb8 = uVar46;
        func_0x0c19a874(pbVar23,0,0x2c67bb5b);
        if (pbVar18 != (byte *)0x0) {
          func_0x0c06b0e8(7,0x2c67bba2,0x2c67af66,pbVar18);
        }
        puVar32 = puRam200bf280;
        puStack_fbc = (uint *)(uint)*(byte *)puRam200bf280[0xf];
        if (puStack_fbc != (uint *)0x0) {
          *(byte *)puRam200bf280[0xf] = 0;
          uVar28 = puVar32[0xf];
          pbStack_fb0 = *(byte **)(uVar28 + 0x18);
          uStack_fb8._4_4_ = *(uint **)(uVar28 + 0x14);
          uStack_fb8._0_4_ = *(uint *)(uVar28 + 0x10);
          uVar33 = *(uint *)(uVar28 + 0xc);
          func_0x0c06b0e8(7,0x2c67bbaf,0x2c67af66,*(undefined4 *)(uVar28 + 4));
          puStack_fbc = (uint *)extraout_r1;
          if (pbVar18 == (byte *)0x0) {
            lVar45 = func_0x0c18c804();
            if ((uVar26 != *(uint *)(pbVar23 + 0x10)) ||
               (puStack_fbc = (uint *)0xf423f,
               (uint)((uint)(lVar45 - *(longlong *)(pbVar23 + 0x18)) < 1000000) <=
               (uint)-(int)((ulonglong)(lVar45 - *(longlong *)(pbVar23 + 0x18)) >> 0x20))) {
              uVar36 = 0;
              uVar28 = uVar26 & 0xff;
              uStack_f94 = 0;
              *(longlong *)(pbVar23 + 0x18) = lVar45;
              uStack_f98 = uVar26 & 0xff;
              *(uint *)(pbVar23 + 0x10) = uVar28;
              puStack_fbc = (uint *)uVar33;
              uStack_fa0 = lVar45;
              if (uVar28 != 0) {
                if (iRam200bee20 << 0x1e < 0) {
                  uVar33 = 0;
                  iVar8 = 0;
                  pbVar18 = pbVar23 + 200;
                  do {
                    iVar9 = func_0x0c44d548(pbVar18);
                    if (iVar9 == 0) break;
                    iVar8 = iVar8 + 1;
                    uVar36 = uVar36 + iVar9;
                    uVar33 = uVar33 + (int)(short)(ushort)pbVar18[8] * (int)(short)iVar9;
                    pbVar18 = pbVar18 + 0x10;
                  } while (iVar8 != 10);
                  uStack_fb8._0_4_ = uStack_f98 & 0xff;
                  puStack_fbc = (uint *)0x0;
                  uStack_fb8._4_4_ = (uint *)iVar8;
                  func_0x0c06b0e8(7,0x2c67bc36,0x2c67af66,uVar33);
                  uVar28 = uStack_f98 & 0xff;
                  if ((uVar36 != 0) && (uVar28 + 5 < (uVar33 / uVar36 & 0xff))) {
                    func_0x0c06b0e8(4,0x2c67bc52,0x2c67af66);
                    uVar28 = uVar33 / uVar36 - 5 & 0xff;
                  }
                }
                else if (uVar28 < 0x5a) {
                  uVar28 = (uVar26 & 3) + 0x5b;
                }
                uStack_f98 = CONCAT31(uStack_f98._1_3_,(char)uVar28);
                func_0x0c4349f0(pbVar23 + 0x168,&uStack_fa0,0x10);
              }
              uVar33 = uStack_f98;
              uStack_f98._0_2_ =
                   CONCAT11((char)*(undefined4 *)(puRam200bf280[0xf] + 0xc),(undefined1)uStack_f98);
              if (puStack_fbc == (uint *)0x0) {
                uVar37 = 0;
code_r0x0c1b6048:
                uStack_f98._3_1_ = SUB41(uVar33,3);
                uStack_f98._0_3_ = CONCAT12(uVar37,(ushort)uStack_f98);
              }
              else {
                if ((int)puStack_fbc << 0x1f < 0) {
                  uVar37 = 1;
                  goto code_r0x0c1b6048;
                }
                if ((int)puStack_fbc << 0x1e < 0) {
                  uVar37 = 4;
                  goto code_r0x0c1b6048;
                }
                if (((uint)puStack_fbc & 0xc) != 0) {
                  uVar37 = 3;
                  goto code_r0x0c1b6048;
                }
              }
              uVar15 = func_0x0c486004((int)sVar2);
              uVar43 = (undefined4)unaff_d9;
              uVar44 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
              uVar42 = func_0x0c48f2f8(uVar15,(int)((ulonglong)in_d0 >> 0x20),uVar43,uVar44);
              uVar34 = (undefined4)((ulonglong)uVar42 >> 0x20);
              uVar15 = func_0x0c486004((int)sVar3);
              uVar41 = func_0x0c48f2f8(uVar15,uVar34,uVar43,uVar44);
              uVar22 = (undefined4)((ulonglong)uVar41 >> 0x20);
              uVar41 = func_0x0c485d6c((int)uVar42,uVar34,(int)uVar41,uVar22);
              uVar15 = func_0x0c486004((int)sVar4);
              uVar42 = func_0x0c48f2f8(uVar15,uVar22,uVar43,uVar44);
              uVar15 = func_0x0c485d6c((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),(int)uVar42,
                                       (int)((ulonglong)uVar42 >> 0x20));
              in_d0 = func_0x0c489214(uVar15);
              sRam200bed90 = func_0x0c486638((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
              uVar33 = uStack_f98;
              iVar8 = (int)sRam200bed90 - (int)sRam200bedec;
              if (iVar8 < 0) {
                iVar8 = -iVar8;
              }
              if ((100 < iVar8) && (sRam200bedec != 0)) {
                uStack_f98._0_2_ = (ushort)uStack_f98 & 0xff00;
                uStack_f98._3_1_ = SUB41(uVar33,3);
                uStack_f98._0_3_ = CONCAT12(0x1b,(ushort)uStack_f98);
                func_0x0c44cf00(&uStack_fa0);
                func_0x0c06b0e8(7,0x2c67bc66,0x2c67af66,(int)sRam200bed90 - (int)sRam200bedec);
              }
              if (puStack_fbc == (uint *)0x0) {
code_r0x0c1b61c6:
                iVar8 = 28000000;
                uVar26 = (int)((ulonglong)lVar45 >> 0x20) - uRam200bee14;
                uVar28 = (uint)((uint)lVar45 < uRam200bee10);
                uVar33 = uRam200bee14;
                if (uVar26 != uVar28 ||
                    uVar26 - uVar28 < (uint)(27999999 < (uint)lVar45 - uRam200bee10))
                goto code_r0x0c1b612a;
              }
              else {
                puStack_fbc = (uint *)0x1ab3f00;
                lVar5 = lVar45 - CONCAT44(uRam200bee14,uRam200bee10);
                uVar33 = (uint)lVar5;
                uVar26 = (uint)((ulonglong)lVar5 >> 0x20);
                iVar8 = uVar26 - (27999999 >= uVar33);
                if (uVar26 == 0 && (27999999 < uVar33) <= uVar26) {
                  uStack_f98 = uStack_f98 & 0xffffff00;
                  func_0x0c44cf00(&uStack_fa0);
                  puStack_fbc = (uint *)extraout_r1_02;
                  goto code_r0x0c1b61c6;
                }
code_r0x0c1b612a:
                func_0x0c44cf00(&uStack_fa0,puStack_fbc,uVar33,iVar8);
                func_0x0c06b0e8(6,0x2c67bc79,0x2c67af66,uStack_f98 & 0xff);
                puStack_fbc = (uint *)extraout_r1_00;
              }
              sRam200bedec = sRam200bed90;
            }
          }
        }
      }
      func_0x0c1903e8((int)unaff_d10,puStack_fbc);
      func_0x0c1903e8(puVar13);
      puStack_fbc = (uint *)extraout_r1_01;
code_r0x0c1b6156:
      puVar13 = (uint *)((ulonglong)unaff_d10 >> 0x20);
    }
    else {
      uVar12 = uVar26 - uVar28;
      uVar16 = (uVar33 - uVar36) - (uint)(uVar26 < uVar28);
code_r0x0c1b5c6e:
      if (uVar16 == 0 && (20000 < uVar12) <= uVar16) goto code_r0x0c1b5c7a;
      uVar12 = *(uint *)(pcStack_fa4 + 4);
      puStack_fbc = (uint *)((uVar12 - uVar33) - (uint)(uVar26 > *(uint *)pcStack_fa4));
      if (uVar33 < uVar12 || uVar12 - uVar33 < (uint)(uVar26 <= *(uint *)pcStack_fa4)) {
code_r0x0c1b5cce:
        if (uVar36 <= uVar33 && (uint)(uVar26 <= uVar28) <= uVar36 - uVar33) goto code_r0x0c1b6156;
        func_0x0c1903e8(uVar15,puStack_fbc,(uVar36 - uVar33) - (uint)(uVar26 > uVar28));
        goto code_r0x0c1b5ac4;
      }
    }
code_r0x0c1b5c9c:
    func_0x0c1903e8(puVar13,puStack_fbc);
  } while( true );
  puStack_fbc = (uint *)func_0x0c190382(uVar15);
  goto code_r0x0c1b5b38;
}


