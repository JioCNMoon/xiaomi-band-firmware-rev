// FUN_0c7704e6 @ 0xc7704e6  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7704e6(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                   uint param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                   undefined4 param_13,undefined4 param_14,byte param_15,int param_16,int param_17)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar16;
  uint *unaff_r6;
  uint *puVar17;
  uint *puVar18;
  undefined4 in_lr;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  bool bVar22;
  char cVar23;
  longlong lVar24;
  undefined8 uVar25;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  
  iVar14 = param_17;
  iVar6 = param_16;
  *(bool *)(param_17 + 10) = 1 < param_15;
  param_5 = param_3;
  param_6 = param_4;
  switch(param_1) {
  case (uint *)0x2:
    uVar4 = FUN_0c76ba24(5);
    bVar22 = 0x7e < uVar4;
    if (bVar22) {
      uVar4 = 0x7f;
    }
    *(char *)(iVar14 + 0x12) = (char)uVar4;
    *(bool *)(iVar14 + 0x11) = !bVar22;
    uVar5 = FUN_0c76ba24(9);
    *(undefined2 *)(iVar14 + 0x14) = uVar5;
    uVar19 = FUN_0c76ba24(0xf);
    *(undefined4 *)(iVar14 + 0x18) = uVar19;
    lVar24 = FUN_0c76ba24(0x14);
    *(bool *)(iVar14 + 0x16) = lVar24 == 1;
    uVar2 = FUN_0c7728c4();
    param_8 = (uint)*(byte *)(iVar14 + 0x16);
    param_5 = 0x2cc8cf88;
    param_7 = 0x2cddc66c;
    *(undefined1 *)(iVar14 + 0x17) = uVar2;
    goto code_r0x0ca4ef40;
  case (uint *)0x3:
  case (uint *)0xf:
    iStack_30 = param_16;
    iStack_2c = param_17;
    param_1 = (uint *)FUN_0c76fda8(param_2,param_15,param_3,param_4,param_7,param_8,param_9,param_10
                                   ,param_11,param_12,param_13,param_14);
    break;
  case (uint *)0x4:
    uVar2 = FUN_0c76ba24(6);
    *(undefined1 *)(iVar14 + 0x10) = uVar2;
    goto code_r0x0c770544;
  case (uint *)0x5:
    iVar6 = FUN_0c76ba24(0xe);
    uVar19 = 0x2cc8ce24;
    if (iVar6 != 0) {
      uVar19 = 0x2cc8ce1c;
    }
    *(bool *)(iVar14 + 6) = iVar6 != 0;
    FUN_0ca4ef40(6,0,0x2cc8ce2c,0x2cca1904,0x2cddc688,uVar19);
    iVar6 = FUN_0c76ba24(0xd);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(iVar14 + 5) = (char)iVar6;
    uVar4 = FUN_0c76ba24(5);
    if (0x7e < uVar4) {
      uVar4 = 0x7f;
    }
    *(char *)(iVar14 + 4) = (char)uVar4;
    uVar4 = FUN_0c76ba24(5);
    param_1 = (uint *)(uint)uVar4;
    if ((uint *)0x7e < param_1) {
      param_1 = (uint *)0x7f;
    }
    *(char *)(iVar14 + 0x10) = (char)param_1;
    break;
  case (uint *)0x6:
code_r0x0c770544:
    iVar6 = FUN_0c76ba24(0xe);
    uVar19 = 0x2cc8ce24;
    if (iVar6 != 0) {
      uVar19 = 0x2cc8ce1c;
    }
    *(bool *)(iVar14 + 6) = iVar6 != 0;
    FUN_0ca4ef40(6,0,0x2cc8ce2c,0x2cca1904,0x2cddc688,uVar19);
    iVar6 = FUN_0c76ba24(0xd);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(iVar14 + 5) = (char)iVar6;
    uVar4 = FUN_0c76ba24(5);
    param_1 = (uint *)(uint)uVar4;
    if ((uint *)0x7e < param_1) {
      param_1 = (uint *)0x7f;
    }
    *(char *)(iVar14 + 4) = (char)param_1;
    break;
  case (uint *)0x7:
  case (uint *)0x8:
    uVar4 = FUN_0c76ba24(5);
    param_1 = (uint *)(uint)uVar4;
    if (param_1 == (uint *)0x83) {
      uVar5 = 6;
code_r0x0c770784:
      *(undefined2 *)(iVar14 + 0x10) = uVar5;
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
      *(undefined2 *)(iVar14 + 0x10) = uVar5;
      if (param_2 != 0x11) {
        param_7 = 0x2cddc64c;
        param_5 = 0x2cc8cfa4;
        param_8 = param_2;
        goto code_r0x0ca4ef40;
      }
      param_1 = (uint *)FUN_0c79f5b8(0x11);
      if (param_1 != (uint *)0x0) {
        iVar6 = FUN_0c7a03ac(param_1,0x16);
        if (iVar6 != 0) {
          iVar6 = FUN_0c7a0850();
          if (iVar6 == 0) {
            *(undefined4 *)(iVar14 + 0x38) = 0;
            *(undefined1 *)(iVar14 + 0x3c) = 0;
          }
          else {
            FUN_0c76fd50(param_1,iVar14);
          }
        }
        puVar9 = puRam20133f48;
        cVar23 = SCARRY4((int)&uStack_28,0x10);
        cVar21 = (int)&stack0xffffffe8 < 0;
        uVar16 = 0x20133f48;
        if (param_1 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar10 = (uint *)&stack0xfffffff8;
        param_6 = in_lr;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar19 = 0xca56dc5;
          uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          puVar17 = (uint *)uVar25;
          if (cVar21 != cVar23) {
            param_6._0_3_ = CONCAT12((char)uVar25,(undefined2)param_6);
            goto code_r0x0ca56e66;
          }
          puVar18 = &uStack_20;
          puVar15 = (uint *)(puVar17[1] & 0xfffffffc);
          uStack_20 = uVar16;
          puStack_1c = param_1;
          if ((puVar17[1] & 1) == 0) {
            if ((uint *)0xf < puVar15) {
              param_1 = (uint *)puVar17[3];
              puVar9 = (uint *)param_1[2];
              if (puVar9 != puVar17) goto LAB_0ca56e2e;
              param_1 = (uint *)param_1[1];
              if (puVar15 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
              param_1 = (uint *)puVar9[2];
              if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar6 = (int)((ulonglong)uVar25 >> 0x20);
              *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar15;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar9 = *(uint **)((int)uVar25 + 4);
              if (*(uint **)(iVar6 + 0xc) < puVar9) {
                *(uint **)(iVar6 + 0xc) = puVar15;
              }
              return puVar9;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar15) {
            puVar9 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar9;
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar15;
            return puVar9;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)param_1[3];
            cVar21 = SBORROW4((int)unaff_r6,(int)puVar9);
            if (unaff_r6 == puVar9) {
              if (param_1[1] < 4) goto LAB_0ca56e04;
              param_1 = (uint *)(param_1[1] & 0xfffffffc);
              cVar21 = SBORROW4((int)param_1,(int)puVar15);
              if (puVar15 <= param_1) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar23 = '\0';
            uVar19 = 0xca56e63;
            uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar10 = puVar18;
            if (cVar23 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar6 = (int)((ulonglong)uVar25 >> 0x20);
            puVar17 = (uint *)uVar25;
            *(undefined4 *)((int)puVar10 + -4) = uVar19;
            *(uint **)((int)puVar10 + -8) = puVar10;
            *(uint **)((int)puVar10 + -0xc) = unaff_r6;
            *(uint **)((int)puVar10 + -0x10) = puVar9;
            *(uint **)((int)puVar10 + -0x14) = param_1;
            puVar18 = (uint *)((int)puVar10 + -0x50);
            *(undefined4 *)((int)puVar10 + -0x4c) = 0;
            *(undefined4 *)((int)puVar10 + -0x48) = 0;
            *(undefined4 *)((int)puVar10 + -0x44) = 0;
            *(undefined4 *)((int)puVar10 + -0x40) = 0;
            *(undefined4 *)((int)puVar10 + -0x3c) = 0;
            *(undefined4 *)((int)puVar10 + -0x38) = 0;
            *(undefined4 *)((int)puVar10 + -0x50) = 0;
            FUN_0ca56f38(iVar6);
            FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
            iVar14 = *(int *)(iVar6 + 0x14);
            *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
            iVar8 = *(int *)(iVar6 + 0x18);
            uVar19 = *(undefined4 *)(iVar6 + 0x164);
            *(int *)((int)puVar10 + -0x50) = iVar14 + 0x170;
            *(int *)((int)puVar10 + -0x38) = iVar8 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar19);
            puVar15 = (uint *)(*(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c));
            cVar21 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar10 + -0x50));
            *(int *)((int)puVar10 + -0x40) =
                 *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
            *(int *)((int)puVar10 + -0x3c) =
                 *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
            if (puVar15 == *(uint **)((int)puVar10 + -0x50)) {
              uVar16 = *(uint *)((int)puVar10 + -0x4c);
              uVar11 = *(uint *)((int)puVar10 + -0x48);
              uVar12 = *(uint *)((int)puVar10 + -0x44);
              *puVar17 = *(uint *)((int)puVar10 + -0x50);
              puVar17[1] = uVar16;
              puVar17[2] = uVar11;
              puVar17[3] = uVar12;
              uVar16 = *(uint *)((int)puVar10 + -0x3c);
              uVar11 = *(uint *)((int)puVar10 + -0x38);
              puVar17[4] = *(uint *)((int)puVar10 + -0x40);
              puVar17[5] = uVar16;
              puVar17[6] = uVar11;
              return puVar17;
            }
            uVar20 = 0xca56ef3;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar9 = (uint *)0x0;
            param_1 = (uint *)0x0;
            if (cVar21 == '\0') {
              *(undefined4 *)((int)puVar10 + -0x54) = uVar20;
              *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
              *(undefined4 *)((int)puVar10 + -0x5c) = 0;
              FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar10 + -0x7c));
              *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
              *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
              *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
              *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
              *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
              puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar9;
            }
          } while( true );
        }
        if ((puVar9[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
          iVar6 = FUN_0ca42594(puVar9);
          if (iVar6 < 0) {
            uVar11 = 0;
            puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar9,param_1);
            uVar11 = param_1[-1];
            unaff_r6 = (uint *)(uVar11 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&iStack_30,0,0x20);
              FUN_0c9e8620(0,&iStack_30,8,0);
              uVar16 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,iStack_30,iStack_2c,uStack_28,
                           uStack_24,uStack_20,puStack_1c,unaff_r4,unaff_r5);
              iVar6 = FUN_0ca42720(puVar9);
              if (iVar6 < 0) goto LAB_0ca56cc4;
              puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar9;
            }
            param_1[-1] = uVar11 & 0xfffffffe;
            uVar11 = uVar11 & 0xfffffffc;
            puVar10 = param_1 + -2;
            puVar9[7] = puVar9[7] - uVar11;
            puVar17 = (uint *)((int)puVar10 + uVar11);
            uVar16 = puVar17[1];
            if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar16 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar17 = uVar11;
              puVar17[1] = uVar16 | 2;
            }
            else {
              uVar16 = uVar16 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar17 + uVar16);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar17 + uVar16) != uVar16) goto LAB_0ca56cd8;
              uVar12 = puVar17[3];
              if (uVar12 == 0) goto LAB_0ca56d04;
              uVar13 = puVar17[2];
              *(uint *)(uVar12 + 8) = uVar13;
              if (uVar13 != 0) {
                *(uint *)(uVar13 + 0xc) = puVar17[3];
              }
              uVar11 = uVar11 + uVar16;
              param_1[-1] = param_1[-1] & 3 | uVar11;
              *unaff_r6 = uVar11;
              puVar17 = unaff_r6;
            }
            if ((int)(param_1[-1] << 0x1e) < 0) {
              puVar10 = (uint *)((int)puVar10 - param_1[-2]);
              uVar16 = puVar10[1];
              unaff_r6 = (uint *)(uVar16 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (param_1[-2] != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar12 = puVar10[3];
              if (uVar12 == 0) goto LAB_0ca56d0c;
              uVar13 = puVar10[2];
              *(uint *)(uVar12 + 8) = uVar13;
              if (uVar13 != 0) {
                *(uint *)(uVar13 + 0xc) = puVar10[3];
              }
              uVar11 = uVar11 + (uVar16 & 0xfffffffc);
              puVar10[1] = puVar10[1] & 3 | uVar11;
              *puVar17 = uVar11;
            }
            uVar11 = puVar10[1];
            uVar12 = uVar11 & 0xfffffffc;
            uVar16 = uVar11;
            if (uVar12 < 0x10) goto LAB_0ca56cec;
            uVar16 = uVar11 << 0x1f;
            if ((int)uVar16 < 0) goto LAB_0ca56cf8;
            if (uVar12 < 0x400000) {
              iVar14 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
              iVar6 = iVar14 + 0x2c;
            }
            else {
              iVar6 = 0x14c;
              iVar14 = 0x120;
            }
            uVar16 = iVar14 + (int)puVar9;
            uVar25 = CONCAT44(iVar6 + (int)puVar9,puVar10);
            uVar13 = iVar6 + (int)puVar9;
            uVar1 = *(uint *)(uVar16 + 0x34);
            if (*(uint *)(uVar16 + 0x34) == 0) {
              uVar12 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar11 = uVar1;
              uVar16 = *(uint *)(uVar11 + 4);
              if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar12 <= uVar16)) {
                *(uint **)(uVar13 + 8) = puVar10;
                puVar10[2] = uVar11;
                puVar10[3] = uVar13;
                *(uint **)(uVar11 + 0xc) = puVar10;
                goto LAB_0ca56be2;
              }
              uVar16 = *(uint *)(uVar11 + 8);
              uVar13 = uVar11;
              uVar1 = uVar16;
            } while (uVar16 != 0);
          }
          *(uint **)(uVar11 + 8) = puVar10;
          puVar10[2] = uVar16;
          puVar10[3] = uVar11;
LAB_0ca56be2:
          while (puVar10 = (uint *)FUN_0ca42720(puVar9), (int)puVar10 < 0) {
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
            uVar12 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar6 = (int)uVar25;
            *(int *)(uVar16 + 0x34) = iVar6;
            *(uint *)(iVar6 + 8) = uVar12;
            *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
          }
        }
        return puVar10;
      }
    }
    break;
  case (uint *)0x9:
    bVar3 = FUN_0c76bdd8(1,0x16);
    param_1 = (uint *)(uint)bVar3;
    if ((param_1 == (uint *)0x1) || (param_1 == (uint *)0x2)) {
      *(byte *)(iVar14 + 0x10) = bVar3;
    }
    break;
  case (uint *)0xa:
    if ((param_16 != 0) && (param_1 = (uint *)FUN_0c7a03ac(param_16,0x16), param_1 != (uint *)0x0))
    {
      *(undefined1 *)(iVar14 + 0x10) = 1;
      iVar8 = FUN_0c7a0850();
      if (iVar8 == 0) {
        *(undefined4 *)(iVar14 + 0x12) = 0;
        *(undefined1 *)(iVar14 + 0x16) = 0;
        param_1 = (uint *)0x0;
      }
      else {
        puVar7 = (undefined4 *)FUN_0c7a03ac(iVar6,0x17);
        uStack_20 = FUN_0c7a0e3c(puVar7,*puVar7,4);
        *(short *)(iVar14 + 0x12) = (short)uStack_20;
        puVar7 = (undefined4 *)FUN_0c7a03ac(iVar6,0x18);
        uStack_24 = FUN_0c7a0e3c(puVar7,*puVar7,4);
        *(short *)(iVar14 + 0x14) = (short)uStack_24;
        puVar7 = (undefined4 *)FUN_0c7a03ac(iVar6,0x19);
        uVar16 = FUN_0c7a0e3c(puVar7,*puVar7,4);
        if (uVar16 - 5 < 3) {
          param_1 = (uint *)(uVar16 & 0xff);
        }
        else {
          param_1 = (uint *)0x0;
        }
        *(char *)(iVar14 + 0x16) = (char)param_1;
      }
    }
    break;
  case (uint *)0xb:
  case (uint *)0xc:
  case (uint *)0xd:
    uVar2 = FUN_0c76ba24(0x12);
    FUN_0ca4ef40(6,0,0x2cc8ce50,0x2cca1904,0x2cddc634,0,uVar2);
    *(undefined1 *)(iVar14 + 0x11) = uVar2;
    uVar2 = FUN_0c76ba24(0x13);
    param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc8ce50,0x2cca1904,0x2cddc634,1,uVar2);
    *(undefined1 *)(iVar14 + 0x10) = uVar2;
    break;
  case (uint *)0x17:
    if (param_2 != 0xd0) {
      return param_1;
    }
    iVar6 = FUN_0c76ba24(8);
    if ((iVar6 == 0xd0) && (iVar6 = FUN_0c79f5b8(), iVar6 != 0)) {
      iVar8 = FUN_0c7a03ac(iVar6,0x45);
      if (iVar8 == 0) {
        FUN_0ca57f88(iVar6);
        param_9 = (uint)*(byte *)(iVar14 + 2);
        param_10 = (uint)*(byte *)(iVar14 + 0x10);
        uVar16 = 0;
      }
      else {
        bVar3 = FUN_0c7a0e3c(iVar8,0x45,4);
        uVar16 = (uint)bVar3;
        FUN_0ca57f88(iVar6);
        if (uVar16 - 1 < 8) {
          param_10 = 0;
          param_9 = 10;
          *(byte *)(iVar14 + 0x12) = bVar3;
          *(undefined1 *)(iVar14 + 2) = 10;
          *(undefined1 *)(iVar14 + 0x10) = 0;
        }
        else {
          param_9 = (uint)*(byte *)(iVar14 + 2);
          param_10 = (uint)*(byte *)(iVar14 + 0x10);
        }
      }
    }
    else {
      uVar16 = 0;
      param_9 = (uint)*(byte *)(iVar14 + 2);
      param_10 = (uint)*(byte *)(iVar14 + 0x10);
    }
    param_5 = 0x2cc8cfc4;
    param_7 = 0x2cddc59c;
    param_8 = uVar16;
code_r0x0ca4ef40:
    param_6 = 0x2cca1904;
    puVar9 = (uint *)FUN_0ca4efc4();
    if (puVar9 != (uint *)0x0) {
      puStack_1c = &param_6;
      puVar9 = (uint *)FUN_0c9fbb04(6,0,param_5,&puStack_1c);
    }
    return puVar9;
  }
  return param_1;
}


