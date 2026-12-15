// FUN_0cbb26f4 @ 0xcbb26f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb26f4(undefined4 param_1,undefined4 param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char in_NG;
  char in_OV;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  
  if (piRam2014fb30 != (int *)0x0) {
    uVar15 = (uint)(param_3 << 0x10) >> 0x18;
    in_NG = '\0';
    if ((uVar15 & 0x18) == 0) {
      iVar16 = *(int *)(*piRam2014fb30 + ((uVar15 & 0x1f) + 2) * 4);
      in_OV = '\0';
      in_NG = iVar16 < 0;
      if (iVar16 != 0) {
        uVar13 = *(uint *)(iVar16 + 8) & 0xff00;
        in_OV = SBORROW4(uVar13,0x300);
        in_NG = (int)(uVar13 - 0x300) < 0;
        if (uVar13 == 0x300) {
          iVar11 = *(int *)(iVar16 + 0x18);
          in_NG = iVar11 < 0;
          in_OV = '\0';
          if (iVar11 != 0) {
            puVar5 = *(ushort **)(iVar11 + 8);
            if ((uint)(param_3 << 8) >> 0x18 == 2) {
              cVar22 = (char)param_4[1];
              uVar13 = (uint)(byte)(cVar22 + 0x3d);
              in_OV = SBORROW4(uVar13,1);
              in_NG = (int)(uVar13 - 1) < 0;
              if (1 < uVar13) {
                FUN_0cb5fec8(iVar11 + 8);
                if ((puVar5[1] & 7) == 2) {
                  *(ushort **)(iVar11 + 0x10) = puVar5;
                }
                iVar11 = FUN_0cbb25d4(uVar15,param_1,iVar11);
                in_NG = iVar11 < 0;
                in_OV = false;
                if (iVar11 == 0) goto FUN_0ca56d98;
                cVar22 = (char)param_4[1];
              }
              FUN_0cbb2158(iVar16,cVar22);
            }
            else {
              in_NG = (int)puVar5 < 0;
              in_OV = '\0';
              if (puVar5 != (ushort *)0x0) {
                uVar15 = (uint)*puVar5;
                uVar13 = (uint)*param_4;
                in_OV = SBORROW4(uVar15,uVar13);
                in_NG = (int)(uVar15 - uVar13) < 0;
                if (uVar15 == uVar13) {
                  uVar15 = (uint)puVar5[1];
                  if ((uVar15 & 7) == 2) {
                    iVar16 = *(int *)(iVar11 + 0x20);
                    if ((int)(uVar15 << 0x1c) < 0) {
                      iVar12 = FUN_0ca4ed90((int)puVar5 + 7,0x2ce9d6ec,0xc);
                      in_NG = iVar12 < 0;
                      in_OV = '\0';
                      if (iVar12 != 0) goto FUN_0ca56d98;
                      iVar12 = FUN_0ca4ed90((int)puVar5 + 0x15,0x2ce9d6fa,2);
                      in_NG = iVar12 < 0;
                      in_OV = '\0';
                      if (iVar12 != 0) goto FUN_0ca56d98;
                      uVar1 = *(ushort *)((int)puVar5 + 0x13);
                    }
                    else {
                      uVar1 = *(ushort *)((int)puVar5 + 7);
                    }
                    uVar15 = (uint)uVar1;
                    if (uVar15 == 0x2a4a) {
                      uVar15 = (uint)param_4[1];
                      in_OV = SBORROW4(uVar15,3);
                      in_NG = (int)(uVar15 - 3) < 0;
                      if (3 < uVar15) {
                        *(undefined2 *)(iVar16 + 10) = *(undefined2 *)((int)param_4 + 7);
                        *(undefined1 *)(iVar16 + 0xd) = *(undefined1 *)((int)param_4 + 9);
                        uVar15 = (uint)(byte)param_4[5];
                        if ((int)(uVar15 << 0x1f) < 0) {
                          *(ushort *)(iVar16 + 2) = *(ushort *)(iVar16 + 2) | 0x20;
                          uVar15 = (uint)(byte)param_4[5];
                        }
                        in_NG = (int)(uVar15 << 0x1e) < 0;
                        if ((bool)in_NG) {
                          *(ushort *)(iVar16 + 2) = *(ushort *)(iVar16 + 2) | 0x100;
                        }
                      }
                    }
                    else {
                      in_OV = SBORROW4(uVar15,0x2a4b);
                      in_NG = (int)(uVar15 - 0x2a4b) < 0;
                      if (uVar15 == 0x2a4b) {
                        uVar2 = *(ushort *)(iVar11 + 6);
                        uVar1 = param_4[1];
                        uVar9 = uVar1;
                        if (uVar2 < uVar1) {
                          uVar9 = uVar2;
                        }
                        if (uVar2 < uVar1) {
                          param_4[1] = uVar2;
                        }
                        in_NG = '\0';
                        in_OV = '\0';
                        if (uVar9 != 0) {
                          func_0x0cbbb388(iVar16 + 0x18 + (uint)*(ushort *)(iVar16 + 0x16),
                                          (int)param_4 + 7);
                          in_OV = SBORROW4((uint)*(ushort *)(iVar11 + 6),(uint)param_4[1]);
                          iVar12 = (uint)*(ushort *)(iVar11 + 6) - (uint)param_4[1];
                          in_NG = iVar12 < 0;
                          *(short *)(iVar11 + 6) = (short)iVar12;
                          *(ushort *)(iVar16 + 0x16) = *(short *)(iVar16 + 0x16) + param_4[1];
                        }
                      }
                    }
                  }
                  else {
                    uVar13 = (uint)param_4[1];
                    in_OV = SBORROW4(uVar13,1);
                    in_NG = (int)(uVar13 - 1) < 0;
                    if (1 < uVar13) {
                      if ((int)(uVar15 << 0x1c) < 0) {
                        iVar16 = FUN_0ca4ed90(puVar5 + 2,0x2ce9d6ec,0xc);
                        if ((iVar16 == 0) &&
                           (iVar16 = FUN_0ca4ed90(puVar5 + 9,0x2ce9d6fa,2), iVar16 == 0)) {
                          uVar15 = (uint)puVar5[8];
                        }
                        else {
                          uVar15 = 0;
                        }
                      }
                      else {
                        uVar15 = (uint)puVar5[2];
                      }
                      puVar14 = (undefined1 *)(iVar11 + 0x34);
                      puVar8 = puVar14 + (uint)*(ushort *)(iVar11 + 0x32) * 8;
                      in_OV = SBORROW4((int)puVar14,(int)puVar8);
                      iVar16 = (int)puVar14 - (int)puVar8;
                      while (in_NG = iVar16 < 0, puVar14 < puVar8) {
                        if (*(short *)(puVar14 + 2) == *(short *)(*(int *)(iVar11 + 0x10) + 4)) {
                          in_OV = SBORROW4(uVar15,0x2902);
                          in_NG = (int)(uVar15 - 0x2902) < 0;
                          if (uVar15 == 0x2902) {
                            *(undefined2 *)(puVar14 + 4) = *(undefined2 *)((int)param_4 + 7);
                          }
                          else {
                            in_OV = SBORROW4(uVar15,0x2908);
                            in_NG = (int)(uVar15 - 0x2908) < 0;
                            if (uVar15 == 0x2908) {
                              *puVar14 = *(undefined1 *)((int)param_4 + 7);
                              puVar14[1] = (char)param_4[4];
                            }
                          }
                          break;
                        }
                        puVar14 = puVar14 + 8;
                        in_OV = SBORROW4((int)puVar8,(int)puVar14);
                        iVar16 = (int)puVar8 - (int)puVar14;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
FUN_0ca56d98:
  puVar6 = puRam20133f48;
  uVar15 = 0x20133f48;
  if (param_4 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar23 >> 0x20);
    puVar7 = (uint *)uVar23;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    puVar5 = (ushort *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar15;
    puStack_24 = param_4;
    if ((puVar7[1] & 1) == 0) {
      if ((ushort *)0xf < puVar5) {
        param_4 = (ushort *)puVar7[3];
        puVar6 = *(uint **)(param_4 + 4);
        if (puVar6 != puVar7) goto LAB_0ca56e2e;
        param_4 = *(ushort **)(param_4 + 2);
        if (puVar5 < (ushort *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (ushort *)puVar6[2];
        if (param_4 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar5;
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar6 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar6) {
          *(ushort **)(iVar16 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar6;
      *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 6);
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_4 + 2) < 4) goto LAB_0ca56e04;
        param_4 = (ushort *)(*(uint *)(param_4 + 2) & 0xfffffffc);
        cVar22 = SBORROW4((int)param_4,(int)puVar5);
        if (puVar5 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar17;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar23 >> 0x20);
      puVar7 = (uint *)uVar23;
      *(undefined4 *)((int)puVar4 + -4) = uVar19;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(ushort **)((int)puVar4 + -0x14) = param_4;
      puVar17 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar11 = *(int *)(iVar16 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar16 + 0x18);
      uVar19 = *(undefined4 *)(iVar16 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar19);
      puVar5 = (ushort *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar22 = SBORROW4((int)puVar5,(int)*(ushort **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar5 == *(ushort **)((int)puVar4 + -0x50)) {
        uVar15 = *(uint *)((int)puVar4 + -0x4c);
        uVar13 = *(uint *)((int)puVar4 + -0x48);
        uVar10 = *(uint *)((int)puVar4 + -0x44);
        *puVar7 = *(uint *)((int)puVar4 + -0x50);
        puVar7[1] = uVar15;
        puVar7[2] = uVar13;
        puVar7[3] = uVar10;
        uVar15 = *(uint *)((int)puVar4 + -0x3c);
        uVar13 = *(uint *)((int)puVar4 + -0x38);
        puVar7[4] = *(uint *)((int)puVar4 + -0x40);
        puVar7[5] = uVar15;
        puVar7[6] = uVar13;
        return puVar7;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      param_4 = (ushort *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar16 = FUN_0ca42594(puVar6);
    if (iVar16 < 0) {
      uVar13 = 0;
      puVar5 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_4);
      uVar13 = *(uint *)(param_4 + -2);
      unaff_r6 = (uint *)(uVar13 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar16 = FUN_0ca42720(puVar6);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_4 + -2) = uVar13 & 0xfffffffe;
      uVar13 = uVar13 & 0xfffffffc;
      puVar5 = param_4 + -4;
      puVar6[7] = puVar6[7] - uVar13;
      puVar4 = (uint *)((int)puVar5 + uVar13);
      uVar15 = puVar4[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar13;
        puVar4[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar18 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar4[3];
        }
        uVar13 = uVar13 + uVar15;
        *(uint *)(param_4 + -2) = *(uint *)(param_4 + -2) & 3 | uVar13;
        *unaff_r6 = uVar13;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_4 + -2) << 0x1e < 0) {
        puVar5 = (ushort *)((int)puVar5 - *(uint *)(param_4 + -4));
        uVar15 = *(uint *)(puVar5 + 2);
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 + -4) != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(puVar5 + 6);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar16 = *(int *)(puVar5 + 4);
        *(int *)(uVar10 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(puVar5 + 6);
        }
        uVar13 = uVar13 + (uVar15 & 0xfffffffc);
        *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar13;
        *puVar4 = uVar13;
      }
      uVar13 = *(uint *)(puVar5 + 2);
      uVar10 = uVar13 & 0xfffffffc;
      uVar15 = uVar13;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar13 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar16 = iVar11 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar11 = 0x120;
      }
      uVar15 = iVar11 + (int)puVar6;
      uVar23 = CONCAT44(iVar16 + (int)puVar6,puVar5);
      uVar18 = iVar16 + (int)puVar6;
      uVar3 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar3;
        uVar15 = *(uint *)(uVar13 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar10 <= uVar15)) {
          *(ushort **)(uVar18 + 8) = puVar5;
          *(uint *)(puVar5 + 4) = uVar13;
          *(uint *)(puVar5 + 6) = uVar18;
          *(ushort **)(uVar13 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar13 + 8);
        uVar18 = uVar13;
        uVar3 = uVar15;
      } while (uVar15 != 0);
    }
    *(ushort **)(uVar13 + 8) = puVar5;
    *(uint *)(puVar5 + 4) = uVar15;
    *(uint *)(puVar5 + 6) = uVar13;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar23;
      *(int *)(uVar15 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar10;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar4;
}


