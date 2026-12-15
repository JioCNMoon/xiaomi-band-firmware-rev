// FUN_0c7704e4 @ 0xc7704e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7704e4(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                   byte param_13,int param_14,int param_15)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar18;
  uint *puVar19;
  undefined4 in_lr;
  undefined4 uVar20;
  char cVar21;
  bool bVar22;
  char cVar23;
  longlong lVar24;
  undefined8 uVar25;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  undefined4 uStack_4;
  
  *(bool *)(param_15 + 10) = 1 < param_13;
  uStack_4 = param_4;
  switch(param_1) {
  case (uint *)0x2:
    uVar4 = FUN_0c76ba24(5);
    bVar22 = 0x7e < uVar4;
    if (bVar22) {
      uVar4 = 0x7f;
    }
    *(char *)(param_15 + 0x12) = (char)uVar4;
    *(bool *)(param_15 + 0x11) = !bVar22;
    uVar5 = FUN_0c76ba24(9);
    *(undefined2 *)(param_15 + 0x14) = uVar5;
    uVar13 = FUN_0c76ba24(0xf);
    *(undefined4 *)(param_15 + 0x18) = uVar13;
    lVar24 = FUN_0c76ba24(0x14);
    *(bool *)(param_15 + 0x16) = lVar24 == 1;
    uVar2 = FUN_0c7728c4();
    uVar13 = 0x2cc8cf88;
    *(undefined1 *)(param_15 + 0x17) = uVar2;
    goto code_r0x0ca4ef40;
  case (uint *)0x3:
  case (uint *)0xf:
    iStack_38 = param_14;
    iStack_34 = param_15;
    param_1 = (uint *)FUN_0c76fda8(param_2,param_13,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9,param_10,param_11,param_12);
    break;
  case (uint *)0x4:
    uVar2 = FUN_0c76ba24(6);
    *(undefined1 *)(param_15 + 0x10) = uVar2;
    goto code_r0x0c770544;
  case (uint *)0x5:
    iVar6 = FUN_0c76ba24(0xe);
    uVar13 = 0x2cc8ce24;
    if (iVar6 != 0) {
      uVar13 = 0x2cc8ce1c;
    }
    *(bool *)(param_15 + 6) = iVar6 != 0;
    FUN_0ca4ef40(6,0,0x2cc8ce2c,0x2cca1904,0x2cddc688,uVar13);
    iVar6 = FUN_0c76ba24(0xd);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(param_15 + 5) = (char)iVar6;
    uVar4 = FUN_0c76ba24(5);
    if (0x7e < uVar4) {
      uVar4 = 0x7f;
    }
    *(char *)(param_15 + 4) = (char)uVar4;
    uVar4 = FUN_0c76ba24(5);
    param_1 = (uint *)(uint)uVar4;
    if ((uint *)0x7e < param_1) {
      param_1 = (uint *)0x7f;
    }
    *(char *)(param_15 + 0x10) = (char)param_1;
    break;
  case (uint *)0x6:
code_r0x0c770544:
    iVar6 = FUN_0c76ba24(0xe);
    uVar13 = 0x2cc8ce24;
    if (iVar6 != 0) {
      uVar13 = 0x2cc8ce1c;
    }
    *(bool *)(param_15 + 6) = iVar6 != 0;
    FUN_0ca4ef40(6,0,0x2cc8ce2c,0x2cca1904,0x2cddc688,uVar13);
    iVar6 = FUN_0c76ba24(0xd);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(param_15 + 5) = (char)iVar6;
    uVar4 = FUN_0c76ba24(5);
    param_1 = (uint *)(uint)uVar4;
    if ((uint *)0x7e < param_1) {
      param_1 = (uint *)0x7f;
    }
    *(char *)(param_15 + 4) = (char)param_1;
    break;
  case (uint *)0x7:
  case (uint *)0x8:
    uVar4 = FUN_0c76ba24(5);
    param_1 = (uint *)(uint)uVar4;
    if (param_1 == (uint *)0x83) {
      uVar5 = 6;
code_r0x0c770784:
      *(undefined2 *)(param_15 + 0x10) = uVar5;
    }
    else {
      if (param_1 == (uint *)0x84) {
        uVar5 = 1;
      }
      else {
        if (param_1 != (uint *)0x82) {
          uVar5 = 10;
          goto code_r0x0c770784;
        }
        uVar5 = 6;
      }
      *(undefined2 *)(param_15 + 0x10) = uVar5;
      if (param_2 != 0x11) {
        uVar13 = 0x2cc8cfa4;
        goto code_r0x0ca4ef40;
      }
      param_1 = (uint *)FUN_0c79f5b8(0x11);
      if (param_1 != (uint *)0x0) {
        iVar6 = FUN_0c7a03ac(param_1,0x16);
        if (iVar6 != 0) {
          iVar6 = FUN_0c7a0850();
          if (iVar6 == 0) {
            *(undefined4 *)(param_15 + 0x38) = 0;
            *(undefined1 *)(param_15 + 0x3c) = 0;
          }
          else {
            FUN_0c76fd50(param_1,param_15);
          }
        }
        puVar10 = puRam20133f48;
        cVar23 = SCARRY4((int)&uStack_30,0x10);
        cVar21 = (int)&stack0xffffffe0 < 0;
        uVar8 = 0x20133f48;
        if (param_1 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar11 = (uint *)&stack0xfffffff0;
        uStack_4 = in_lr;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar13 = 0xca56dc5;
          uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          puVar18 = (uint *)uVar25;
          if (cVar21 != cVar23) {
            uStack_4._0_3_ = CONCAT12((char)uVar25,(undefined2)uStack_4);
            goto code_r0x0ca56e66;
          }
          puVar19 = &uStack_28;
          puVar16 = (uint *)(puVar18[1] & 0xfffffffc);
          uStack_28 = uVar8;
          puStack_24 = param_1;
          if ((puVar18[1] & 1) == 0) {
            if ((uint *)0xf < puVar16) {
              param_1 = (uint *)puVar18[3];
              puVar10 = (uint *)param_1[2];
              if (puVar10 != puVar18) goto LAB_0ca56e2e;
              param_1 = (uint *)param_1[1];
              if (puVar16 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
              param_1 = (uint *)puVar10[2];
              if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar6 = (int)((ulonglong)uVar25 >> 0x20);
              *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar16;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar10 = *(uint **)((int)uVar25 + 4);
              if (*(uint **)(iVar6 + 0xc) < puVar10) {
                *(uint **)(iVar6 + 0xc) = puVar16;
              }
              return puVar10;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar16) {
            puVar10 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar10;
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar16;
            return puVar10;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)param_1[3];
            cVar21 = SBORROW4((int)unaff_r6,(int)puVar10);
            if (unaff_r6 == puVar10) {
              if (param_1[1] < 4) goto LAB_0ca56e04;
              param_1 = (uint *)(param_1[1] & 0xfffffffc);
              cVar21 = SBORROW4((int)param_1,(int)puVar16);
              if (puVar16 <= param_1) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar23 = '\0';
            uVar13 = 0xca56e63;
            uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar11 = puVar19;
            if (cVar23 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar6 = (int)((ulonglong)uVar25 >> 0x20);
            puVar18 = (uint *)uVar25;
            *(undefined4 *)((int)puVar11 + -4) = uVar13;
            *(uint **)((int)puVar11 + -8) = puVar11;
            *(uint **)((int)puVar11 + -0xc) = unaff_r6;
            *(uint **)((int)puVar11 + -0x10) = puVar10;
            *(uint **)((int)puVar11 + -0x14) = param_1;
            puVar19 = (uint *)((int)puVar11 + -0x50);
            *(undefined4 *)((int)puVar11 + -0x4c) = 0;
            *(undefined4 *)((int)puVar11 + -0x48) = 0;
            *(undefined4 *)((int)puVar11 + -0x44) = 0;
            *(undefined4 *)((int)puVar11 + -0x40) = 0;
            *(undefined4 *)((int)puVar11 + -0x3c) = 0;
            *(undefined4 *)((int)puVar11 + -0x38) = 0;
            *(undefined4 *)((int)puVar11 + -0x50) = 0;
            FUN_0ca56f38(iVar6);
            FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar11 + -0x50));
            iVar9 = *(int *)(iVar6 + 0x14);
            *(int *)((int)puVar11 + -0x40) = *(int *)((int)puVar11 + -0x40) + 0x170;
            iVar17 = *(int *)(iVar6 + 0x18);
            uVar13 = *(undefined4 *)(iVar6 + 0x164);
            *(int *)((int)puVar11 + -0x50) = iVar9 + 0x170;
            *(int *)((int)puVar11 + -0x38) = iVar17 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar11 + -0x34),uVar13);
            puVar16 = (uint *)(*(int *)((int)puVar11 + -0x40) + *(int *)((int)puVar11 + -0x3c));
            cVar21 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar11 + -0x50));
            *(int *)((int)puVar11 + -0x40) =
                 *(int *)((int)puVar11 + -0x40) - *(int *)((int)puVar11 + -0x20);
            *(int *)((int)puVar11 + -0x3c) =
                 *(int *)((int)puVar11 + -0x20) + *(int *)((int)puVar11 + -0x3c);
            if (puVar16 == *(uint **)((int)puVar11 + -0x50)) {
              uVar8 = *(uint *)((int)puVar11 + -0x4c);
              uVar12 = *(uint *)((int)puVar11 + -0x48);
              uVar14 = *(uint *)((int)puVar11 + -0x44);
              *puVar18 = *(uint *)((int)puVar11 + -0x50);
              puVar18[1] = uVar8;
              puVar18[2] = uVar12;
              puVar18[3] = uVar14;
              uVar8 = *(uint *)((int)puVar11 + -0x3c);
              uVar12 = *(uint *)((int)puVar11 + -0x38);
              puVar18[4] = *(uint *)((int)puVar11 + -0x40);
              puVar18[5] = uVar8;
              puVar18[6] = uVar12;
              return puVar18;
            }
            uVar20 = 0xca56ef3;
            uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar10 = (uint *)0x0;
            param_1 = (uint *)0x0;
            if (cVar21 == '\0') {
              *(undefined4 *)((int)puVar11 + -0x54) = uVar20;
              *(undefined1 **)((int)puVar11 + -0x58) = (undefined1 *)((int)puVar11 + -0x50);
              *(undefined4 *)((int)puVar11 + -0x5c) = 0;
              FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar11 + -0x7c));
              *(undefined4 *)((int)puVar11 + -0x88) = *(undefined4 *)((int)puVar11 + -0x6c);
              *(undefined4 *)((int)puVar11 + -0x8c) = *(undefined4 *)((int)puVar11 + -0x78);
              *(undefined4 *)((int)puVar11 + -0x90) = *(undefined4 *)((int)puVar11 + -0x74);
              *(undefined4 *)((int)puVar11 + -0x94) = *(undefined4 *)((int)puVar11 + -0x7c);
              *(undefined4 *)((int)puVar11 + -0x98) = *(undefined4 *)((int)puVar11 + -0x70);
              puVar10 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar10;
            }
          } while( true );
        }
        if ((puVar10[0x59] == 0) || (puVar11 = (uint *)FUN_0ca55ee0(), (int)puVar11 < 0)) {
          iVar6 = FUN_0ca42594(puVar10);
          if (iVar6 < 0) {
            uVar12 = 0;
            puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar10,param_1);
            uVar12 = param_1[-1];
            unaff_r6 = (uint *)(uVar12 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&iStack_38,0,0x20);
              FUN_0c9e8620(0,&iStack_38,8,0);
              uVar8 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,iStack_38,iStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
              iVar6 = FUN_0ca42720(puVar10);
              if (iVar6 < 0) goto LAB_0ca56cc4;
              puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar10;
            }
            param_1[-1] = uVar12 & 0xfffffffe;
            uVar12 = uVar12 & 0xfffffffc;
            puVar11 = param_1 + -2;
            puVar10[7] = puVar10[7] - uVar12;
            puVar18 = (uint *)((int)puVar11 + uVar12);
            uVar8 = puVar18[1];
            if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar18 = uVar12;
              puVar18[1] = uVar8 | 2;
            }
            else {
              uVar8 = uVar8 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar18 + uVar8);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar18 + uVar8) != uVar8) goto LAB_0ca56cd8;
              uVar14 = puVar18[3];
              if (uVar14 == 0) goto LAB_0ca56d04;
              uVar15 = puVar18[2];
              *(uint *)(uVar14 + 8) = uVar15;
              if (uVar15 != 0) {
                *(uint *)(uVar15 + 0xc) = puVar18[3];
              }
              uVar12 = uVar12 + uVar8;
              param_1[-1] = param_1[-1] & 3 | uVar12;
              *unaff_r6 = uVar12;
              puVar18 = unaff_r6;
            }
            if ((int)(param_1[-1] << 0x1e) < 0) {
              puVar11 = (uint *)((int)puVar11 - param_1[-2]);
              uVar8 = puVar11[1];
              unaff_r6 = (uint *)(uVar8 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (param_1[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar14 = puVar11[3];
              if (uVar14 == 0) goto LAB_0ca56d0c;
              uVar15 = puVar11[2];
              *(uint *)(uVar14 + 8) = uVar15;
              if (uVar15 != 0) {
                *(uint *)(uVar15 + 0xc) = puVar11[3];
              }
              uVar12 = uVar12 + (uVar8 & 0xfffffffc);
              puVar11[1] = puVar11[1] & 3 | uVar12;
              *puVar18 = uVar12;
            }
            uVar12 = puVar11[1];
            uVar14 = uVar12 & 0xfffffffc;
            uVar8 = uVar12;
            if (uVar14 < 0x10) goto LAB_0ca56cec;
            uVar8 = uVar12 << 0x1f;
            if ((int)uVar8 < 0) goto LAB_0ca56cf8;
            if (uVar14 < 0x400000) {
              iVar9 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
              iVar6 = iVar9 + 0x2c;
            }
            else {
              iVar6 = 0x14c;
              iVar9 = 0x120;
            }
            uVar8 = iVar9 + (int)puVar10;
            uVar25 = CONCAT44(iVar6 + (int)puVar10,puVar11);
            uVar15 = iVar6 + (int)puVar10;
            uVar1 = *(uint *)(uVar8 + 0x34);
            if (*(uint *)(uVar8 + 0x34) == 0) {
              uVar14 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar12 = uVar1;
              uVar8 = *(uint *)(uVar12 + 4);
              if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar14 <= uVar8)) {
                *(uint **)(uVar15 + 8) = puVar11;
                puVar11[2] = uVar12;
                puVar11[3] = uVar15;
                *(uint **)(uVar12 + 0xc) = puVar11;
                goto LAB_0ca56be2;
              }
              uVar8 = *(uint *)(uVar12 + 8);
              uVar15 = uVar12;
              uVar1 = uVar8;
            } while (uVar8 != 0);
          }
          *(uint **)(uVar12 + 8) = puVar11;
          puVar11[2] = uVar8;
          puVar11[3] = uVar12;
LAB_0ca56be2:
          while (puVar11 = (uint *)FUN_0ca42720(puVar10), (int)puVar11 < 0) {
            FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
            FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
            FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
            FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
            FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
            FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
            uVar14 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar6 = (int)uVar25;
            *(int *)(uVar8 + 0x34) = iVar6;
            *(uint *)(iVar6 + 8) = uVar14;
            *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
          }
        }
        return puVar11;
      }
    }
    break;
  case (uint *)0x9:
    bVar3 = FUN_0c76bdd8(1,0x16);
    param_1 = (uint *)(uint)bVar3;
    if ((param_1 == (uint *)0x1) || (param_1 == (uint *)0x2)) {
      *(byte *)(param_15 + 0x10) = bVar3;
    }
    break;
  case (uint *)0xa:
    if ((param_14 != 0) && (param_1 = (uint *)FUN_0c7a03ac(param_14,0x16), param_1 != (uint *)0x0))
    {
      *(undefined1 *)(param_15 + 0x10) = 1;
      iVar6 = FUN_0c7a0850();
      if (iVar6 == 0) {
        *(undefined4 *)(param_15 + 0x12) = 0;
        *(undefined1 *)(param_15 + 0x16) = 0;
        param_1 = (uint *)0x0;
      }
      else {
        puVar7 = (undefined4 *)FUN_0c7a03ac(param_14,0x17);
        uStack_28 = FUN_0c7a0e3c(puVar7,*puVar7,4);
        *(short *)(param_15 + 0x12) = (short)uStack_28;
        puVar7 = (undefined4 *)FUN_0c7a03ac(param_14,0x18);
        uStack_2c = FUN_0c7a0e3c(puVar7,*puVar7,4);
        *(short *)(param_15 + 0x14) = (short)uStack_2c;
        puVar7 = (undefined4 *)FUN_0c7a03ac(param_14,0x19);
        uVar8 = FUN_0c7a0e3c(puVar7,*puVar7,4);
        if (uVar8 - 5 < 3) {
          param_1 = (uint *)(uVar8 & 0xff);
        }
        else {
          param_1 = (uint *)0x0;
        }
        *(char *)(param_15 + 0x16) = (char)param_1;
      }
    }
    break;
  case (uint *)0xb:
  case (uint *)0xc:
  case (uint *)0xd:
    uVar2 = FUN_0c76ba24(0x12);
    FUN_0ca4ef40(6,0,0x2cc8ce50,0x2cca1904,0x2cddc634,0,uVar2);
    *(undefined1 *)(param_15 + 0x11) = uVar2;
    uVar2 = FUN_0c76ba24(0x13);
    param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc8ce50,0x2cca1904,0x2cddc634,1,uVar2);
    *(undefined1 *)(param_15 + 0x10) = uVar2;
    break;
  case (uint *)0x17:
    if (param_2 != 0xd0) {
      return param_1;
    }
    iVar6 = FUN_0c76ba24(8);
    if ((iVar6 == 0xd0) && (iVar6 = FUN_0c79f5b8(), iVar6 != 0)) {
      iVar9 = FUN_0c7a03ac(iVar6,0x45);
      if (iVar9 == 0) {
        FUN_0ca57f88(iVar6);
      }
      else {
        bVar3 = FUN_0c7a0e3c(iVar9,0x45,4);
        FUN_0ca57f88(iVar6);
        if (bVar3 - 1 < 8) {
          *(byte *)(param_15 + 0x12) = bVar3;
          *(undefined1 *)(param_15 + 2) = 10;
          *(undefined1 *)(param_15 + 0x10) = 0;
        }
      }
    }
    uVar13 = 0x2cc8cfc4;
code_r0x0ca4ef40:
    uStack_4 = 0x2cca1904;
    puVar10 = (uint *)FUN_0ca4efc4();
    if (puVar10 != (uint *)0x0) {
      puStack_24 = &uStack_4;
      puVar10 = (uint *)FUN_0c9fbb04(6,0,uVar13,&puStack_24);
    }
    return puVar10;
  }
  return param_1;
}


