// FUN_0c325904 @ 0xc325904  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c325904(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  undefined1 *unaff_r4;
  uint uVar14;
  uint unaff_r5;
  ushort *puVar15;
  ushort *puVar16;
  char *pcVar17;
  uint *unaff_r6;
  uint uVar18;
  undefined1 *unaff_r7;
  char *pcVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  uint *puVar24;
  uint uVar25;
  uint in_lr;
  char cVar26;
  bool bVar27;
  char cVar28;
  undefined8 uVar29;
  undefined1 auStack_2c0 [4];
  char *pcStack_2bc;
  uint uStack_2b8;
  uint uStack_2b4;
  uint uStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  undefined1 *puStack_2a4;
  uint auStack_280 [2];
  undefined1 auStack_278 [4];
  uint uStack_274;
  uint uStack_270;
  byte bStack_26c;
  undefined1 uStack_268;
  undefined1 *puStack_264;
  uint auStack_250 [2];
  undefined1 auStack_248 [4];
  uint uStack_244;
  uint uStack_240;
  byte bStack_23c;
  undefined1 uStack_238;
  undefined1 *puStack_234;
  undefined1 auStack_220 [4];
  ushort auStack_21c [2];
  ushort auStack_218 [4];
  undefined1 uStack_210;
  undefined1 *puStack_208;
  undefined1 *puVar22;
  undefined1 *puVar23;
  
  puVar21 = auStack_220;
  puVar22 = auStack_220;
  puVar23 = auStack_220;
  if ((int)(param_1[0x28] << 0x1f) < 0) {
    if ((param_1[0x28] & 6) == 2) {
      if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x19)) {
        uVar11 = (uint)(ushort)param_1[0x5b];
        if ((uVar11 == param_3 >> 1) && (param_3 < 0x202)) {
          if (uVar11 != 0) {
            puVar15 = auStack_218;
            do {
              FUN_0c31f788(param_1,auStack_21c,2);
              FUN_0c318c5c(param_1,auStack_21c,2);
              puVar16 = puVar15 + 1;
              *puVar15 = (ushort)((auStack_21c[0] & 0xff) << 8) | auStack_21c[0] >> 8;
              puVar15 = puVar16;
            } while (puVar16 != auStack_218 + uVar11);
          }
          puVar4 = (uint *)FUN_0c324150(param_1);
          if (puVar4 == (uint *)0x0) {
            puVar4 = (uint *)FUN_0c327898(param_1,param_2,auStack_218);
            return puVar4;
          }
          return puVar4;
        }
        FUN_0c3245cc(param_1);
        uVar10 = 0x2cd01e3c;
      }
      else {
        FUN_0c3245cc();
        uVar10 = 0x2cbf61a4;
      }
    }
    else {
      FUN_0c3245cc();
      uVar10 = 0x2cbf7410;
    }
  }
  else {
    in_lr = 0xc3259cd;
    uVar29 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar3 = (int)((ulonglong)uVar29 >> 0x20);
    param_1 = (uint *)uVar29;
    uStack_210 = (undefined1)uVar29;
    *(undefined1 *)(param_3 + 0x10) = uStack_210;
    puVar5 = auStack_248;
    if ((int)(param_1[0x28] << 0x1f) < 0) {
      if ((int)(param_1[0x28] << 0x1d) < 0) {
        puStack_234 = auStack_220;
        puStack_208 = auStack_220;
        FUN_0c3245cc(param_1,param_3);
        uVar10 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)auStack_220;
        unaff_r4 = puStack_234;
        unaff_r7 = puVar23;
      }
      else if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 8) << 0x18)) {
        if (param_3 == 9) {
          puStack_234 = auStack_220;
          puStack_208 = auStack_220;
          FUN_0c31f788(param_1,&uStack_244,9);
          FUN_0c318c5c(param_1,&uStack_244,9);
          puVar4 = (uint *)FUN_0c324150(param_1);
          if (puVar4 == (uint *)0x0) {
            auStack_250[0] = (uint)bStack_23c;
            puVar4 = (uint *)FUN_0c327bf4(param_1,iVar3,
                                          uStack_244 << 0x18 | (uStack_244 >> 8 & 0xff) << 0x10 |
                                          (uStack_244 >> 0x10 & 0xff) << 8 | uStack_244 >> 0x18,
                                          uStack_240 << 0x18 | (uStack_240 >> 8 & 0xff) << 0x10 |
                                          (uStack_240 >> 0x10 & 0xff) << 8 | uStack_240 >> 0x18);
            return puVar4;
          }
          return puVar4;
        }
        puStack_234 = auStack_220;
        puStack_208 = auStack_220;
        FUN_0c3245cc(param_1,param_3);
        uVar10 = 0x2cd01e3c;
        register0x00000054 = (BADSPACEBASE *)auStack_220;
        unaff_r4 = puStack_234;
        unaff_r7 = puVar21;
      }
      else {
        puStack_234 = auStack_220;
        puStack_208 = auStack_220;
        FUN_0c3245cc(param_1,param_3);
        uVar10 = 0x2cbf61a4;
        register0x00000054 = (BADSPACEBASE *)auStack_220;
        unaff_r4 = puStack_234;
        unaff_r7 = puVar22;
      }
    }
    else {
      in_lr = 0xc325a87;
      puStack_234 = auStack_220;
      puStack_208 = auStack_220;
      uVar29 = FUN_0c31bc90(param_1,0x2cbf7420);
      iVar3 = (int)((ulonglong)uVar29 >> 0x20);
      param_1 = (uint *)uVar29;
      uStack_238 = (undefined1)uVar29;
      *(undefined1 *)(param_3 + 0x10) = uStack_238;
      unaff_r7 = auStack_278;
      puStack_264 = puVar5;
      if ((int)(param_1[0x28] << 0x1f) < 0) {
        unaff_r7 = puVar5;
        if ((int)(param_1[0x28] << 0x1d) < 0) {
          FUN_0c3245cc(param_1,param_3);
          uVar10 = 0x2cbf7410;
          register0x00000054 = (BADSPACEBASE *)auStack_250;
          unaff_r4 = puStack_264;
        }
        else if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 8) << 0x17)) {
          if (param_3 == 9) {
            FUN_0c31f788(param_1,&uStack_274,9);
            FUN_0c318c5c(param_1,&uStack_274,9);
            puVar4 = (uint *)FUN_0c324150(param_1);
            if (puVar4 == (uint *)0x0) {
              uVar11 = uStack_274 << 0x18 | (uStack_274 >> 8 & 0xff) << 0x10 |
                       (uStack_274 >> 0x10 & 0xff) << 8 | uStack_274 >> 0x18;
              if ((char)uStack_274 < '\0') {
                uVar11 = -(-uVar11 & 0x7fffffff);
              }
              uVar14 = uStack_270 << 0x18 | (uStack_270 >> 8 & 0xff) << 0x10 |
                       (uStack_270 >> 0x10 & 0xff) << 8 | uStack_270 >> 0x18;
              if ((char)uStack_270 < '\0') {
                uVar14 = -(-uVar14 & 0x7fffffff);
              }
              auStack_280[0] = (uint)bStack_26c;
              puVar4 = (uint *)FUN_0c3279cc(param_1,iVar3,uVar11,uVar14);
            }
            return puVar4;
          }
          FUN_0c3245cc(param_1,param_3);
          uVar10 = 0x2cd01e3c;
          register0x00000054 = (BADSPACEBASE *)auStack_250;
          unaff_r4 = puStack_264;
        }
        else {
          FUN_0c3245cc(param_1,param_3);
          uVar10 = 0x2cbf61a4;
          register0x00000054 = (BADSPACEBASE *)auStack_250;
          unaff_r4 = puStack_264;
        }
      }
      else {
        in_lr = 0xc325b61;
        uVar29 = FUN_0c31bc90(param_1,0x2cbf7420);
        iVar3 = (int)((ulonglong)uVar29 >> 0x20);
        param_1 = (uint *)uVar29;
        uStack_268 = (undefined1)uVar29;
        *(undefined1 *)(param_3 + 0x10) = uStack_268;
        puStack_2a4 = unaff_r7;
        if ((int)(param_1[0x28] << 0x1f) < 0) {
          if ((int)(param_1[0x28] << 0x1d) < 0) {
            FUN_0c3245cc(param_1,param_3);
            uVar10 = 0x2cbf7410;
          }
          else if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 8) << 0x15)) {
            pcVar19 = (char *)param_1[0xb4];
            uVar11 = param_3 + 1;
            if (pcVar19 == (char *)0x0) {
LAB_0c325cb6:
              pcVar19 = (char *)FUN_0c31bf40(param_1,uVar11);
              if (pcVar19 == (char *)0x0) {
                FUN_0c3245cc(param_1,param_3);
                uVar10 = 0x2cbf6e20;
                goto LAB_0c325cda;
              }
              func_0x0c596e18(pcVar19,0,uVar11);
              param_1[0xb4] = (uint)pcVar19;
              param_1[0xb5] = uVar11;
            }
            else if (param_1[0xb5] < uVar11) {
              param_1[0xb4] = 0;
              param_1[0xb5] = 0;
              FUN_0c31c09c(param_1,pcVar19);
              goto LAB_0c325cb6;
            }
            FUN_0c31f788(param_1,pcVar19,param_3);
            FUN_0c318c5c(param_1,pcVar19,param_3);
            puVar4 = (uint *)FUN_0c324150(param_1);
            if (puVar4 != (uint *)0x0) {
              return puVar4;
            }
            pcVar19[param_3] = '\0';
            pcVar17 = pcVar19 + param_3;
            cVar26 = *pcVar19;
            pcVar13 = pcVar19;
            while (cVar26 != '\0') {
              pcVar13 = pcVar13 + 1;
              cVar26 = *pcVar13;
            }
            if (0xc < (int)pcVar17 - (int)pcVar13) {
              uVar11 = *(uint *)(pcVar13 + 1);
              uStack_2ac = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                           (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
              if (pcVar13[1] < '\0') {
                uStack_2ac = -(-uStack_2ac & 0x7fffffff);
              }
              uVar11 = *(uint *)(pcVar13 + 5);
              uStack_2b0 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                           (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
              if (pcVar13[5] < '\0') {
                uStack_2b0 = -uStack_2b0 & 0x7fffffff;
              }
              uVar11 = (uint)(byte)pcVar13[9];
              if (pcVar13[5] < '\0') {
                uStack_2b0 = -uStack_2b0;
              }
              uVar14 = (uint)(byte)pcVar13[10];
              if (uVar11 == 0) {
                if (uVar14 != 2) {
LAB_0c325d10:
                  uVar10 = 0x2cbf75d0;
                  register0x00000054 = (BADSPACEBASE *)auStack_280;
                  unaff_r4 = puStack_2a4;
                  goto code_r0x0c31bcb0;
                }
              }
              else if ((uVar11 == 1) || (uVar11 == 2)) {
                if (uVar14 != 3) goto LAB_0c325d10;
              }
              else if (uVar11 == 3) {
                if (uVar14 != 4) goto LAB_0c325d10;
              }
              else {
                uStack_2b8 = uVar14;
                uStack_2b4 = uVar11;
                FUN_0c31bcb0(param_1,0x2cbf75e8);
                uVar11 = uStack_2b4;
                uVar14 = uStack_2b8;
              }
              pcStack_2bc = pcVar13 + 0xb;
              cVar26 = pcVar13[0xb];
              pcVar13 = pcStack_2bc;
              while (cVar26 != '\0') {
                pcVar13 = pcVar13 + 1;
                cVar26 = *pcVar13;
              }
              uStack_2b8 = uVar11;
              uStack_2b4 = uVar14;
              puVar5 = (undefined1 *)FUN_0c31c068(param_1,uVar14 << 2);
              if (puVar5 != (undefined1 *)0x0) {
                puVar20 = (undefined4 *)(puVar5 + -4);
                uVar11 = 0;
                if (uStack_2b4 != 0) {
                  do {
                    pcVar13 = pcVar13 + 1;
                    puVar20 = puVar20 + 1;
                    *puVar20 = pcVar13;
                    if (pcVar17 < pcVar13) {
LAB_0c325d3c:
                      FUN_0c31c09c(param_1,puVar5);
                      uVar10 = 0x2cc80ed0;
                      goto LAB_0c325cda;
                    }
                    while (*pcVar13 != '\0') {
                      bVar27 = pcVar17 == pcVar13;
                      pcVar13 = pcVar13 + 1;
                      if (bVar27) goto LAB_0c325d3c;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 != uStack_2b4);
                }
                FUN_0c3279f4(param_1,iVar3,pcVar19,uStack_2ac,uStack_2b0,uStack_2b8,uStack_2b4,
                             pcStack_2bc,puVar5);
                puVar4 = puRam20133f48;
                cVar28 = SCARRY4((int)auStack_2c0,0x1c);
                cVar26 = (int)&puStack_2a4 < 0;
                if ((param_1 == (uint *)0x0) || (puVar5 == (undefined1 *)0x0)) {
                  return param_1;
                }
                if ((code *)param_1[0xa4] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31c0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  puVar4 = (uint *)(*(code *)param_1[0xa4])();
                  return puVar4;
                }
                uVar11 = 0x20133f48;
                if (puVar5 == (undefined1 *)0x0) {
                  return puRam20133f48;
                }
                puVar7 = (uint *)&stack0xfffffd70;
                iVar3 = FUN_0ca57a5c();
                if (iVar3 == 0) {
                  uVar10 = 0xca56dc5;
                  uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                  iVar3 = (int)((ulonglong)uVar29 >> 0x20);
                  puVar9 = (uint *)uVar29;
                  if (cVar26 != cVar28) goto code_r0x0ca56e66;
                  puVar24 = &uStack_2a8;
                  puVar8 = (undefined1 *)(puVar9[1] & 0xfffffffc);
                  uStack_2a8 = uVar11;
                  puStack_2a4 = puVar5;
                  if ((puVar9[1] & 1) == 0) {
                    if ((undefined1 *)0xf < puVar8) {
                      puVar5 = (undefined1 *)puVar9[3];
                      puVar4 = *(uint **)(puVar5 + 8);
                      if (puVar4 != puVar9) goto LAB_0ca56e2e;
                      puVar5 = *(undefined1 **)(puVar5 + 4);
                      if (puVar8 < (undefined1 *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                      puVar5 = (undefined1 *)puVar4[2];
                      if (puVar5 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                      iVar3 = (int)((ulonglong)uVar29 >> 0x20);
                      *(undefined1 **)(iVar3 + 0x14) = puVar8 + *(int *)(iVar3 + 0x14);
                      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                      puVar4 = *(uint **)((int)uVar29 + 4);
                      if (*(uint **)(iVar3 + 0xc) < puVar4) {
                        *(undefined1 **)(iVar3 + 0xc) = puVar8;
                      }
                      return puVar4;
                    }
                    FUN_0ca3dfe4(0x2ccfdb94,0x49);
                  }
                  else if ((undefined1 *)0x7 < puVar8) {
                    puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
                    *(uint **)(iVar3 + 8) = puVar4;
                    *(undefined1 **)(iVar3 + 0x10) = puVar8 + *(int *)(iVar3 + 0x10);
                    return puVar4;
                  }
                  do {
                    FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                    FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                    uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                    unaff_r6 = *(uint **)(puVar5 + 0xc);
                    cVar26 = SBORROW4((int)unaff_r6,(int)puVar4);
                    if (unaff_r6 == puVar4) {
                      if (*(uint *)(puVar5 + 4) < 4) goto LAB_0ca56e04;
                      puVar5 = (undefined1 *)(*(uint *)(puVar5 + 4) & 0xfffffffc);
                      cVar26 = SBORROW4((int)puVar5,(int)puVar8);
                      if (puVar8 <= puVar5) goto LAB_0ca56e04;
                      FUN_0ca3dfe4(0x2ccfdb94,0x50);
                    }
                    cVar28 = '\0';
                    uVar10 = 0xca56e63;
                    uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
                    puVar7 = puVar24;
                    if (cVar28 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
code_r0x0ca56e66:
                    iVar3 = (int)((ulonglong)uVar29 >> 0x20);
                    puVar9 = (uint *)uVar29;
                    *(undefined4 *)((int)puVar7 + -4) = uVar10;
                    *(uint **)((int)puVar7 + -8) = puVar7;
                    *(uint **)((int)puVar7 + -0xc) = unaff_r6;
                    *(uint **)((int)puVar7 + -0x10) = puVar4;
                    *(undefined1 **)((int)puVar7 + -0x14) = puVar5;
                    puVar24 = (uint *)((int)puVar7 + -0x50);
                    *(undefined4 *)((int)puVar7 + -0x4c) = 0;
                    *(undefined4 *)((int)puVar7 + -0x48) = 0;
                    *(undefined4 *)((int)puVar7 + -0x44) = 0;
                    *(undefined4 *)((int)puVar7 + -0x40) = 0;
                    *(undefined4 *)((int)puVar7 + -0x3c) = 0;
                    *(undefined4 *)((int)puVar7 + -0x38) = 0;
                    *(undefined4 *)((int)puVar7 + -0x50) = 0;
                    FUN_0ca56f38(iVar3);
                    FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
                    iVar6 = *(int *)(iVar3 + 0x14);
                    *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
                    iVar12 = *(int *)(iVar3 + 0x18);
                    uVar10 = *(undefined4 *)(iVar3 + 0x164);
                    *(int *)((int)puVar7 + -0x50) = iVar6 + 0x170;
                    *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
                    FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar10);
                    puVar8 = (undefined1 *)
                             (*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
                    cVar26 = SBORROW4((int)puVar8,(int)*(undefined1 **)((int)puVar7 + -0x50));
                    *(int *)((int)puVar7 + -0x40) =
                         *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
                    *(int *)((int)puVar7 + -0x3c) =
                         *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
                    if (puVar8 == *(undefined1 **)((int)puVar7 + -0x50)) {
                      uVar11 = *(uint *)((int)puVar7 + -0x4c);
                      uVar14 = *(uint *)((int)puVar7 + -0x48);
                      uVar18 = *(uint *)((int)puVar7 + -0x44);
                      *puVar9 = *(uint *)((int)puVar7 + -0x50);
                      puVar9[1] = uVar11;
                      puVar9[2] = uVar14;
                      puVar9[3] = uVar18;
                      uVar11 = *(uint *)((int)puVar7 + -0x3c);
                      uVar14 = *(uint *)((int)puVar7 + -0x38);
                      puVar9[4] = *(uint *)((int)puVar7 + -0x40);
                      puVar9[5] = uVar11;
                      puVar9[6] = uVar14;
                      return puVar9;
                    }
                    uVar2 = 0xca56ef3;
                    uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                    puVar4 = (uint *)0x0;
                    puVar5 = (undefined1 *)0x0;
                    if (cVar26 == '\0') {
                      *(undefined4 *)((int)puVar7 + -0x54) = uVar2;
                      *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
                      *(undefined4 *)((int)puVar7 + -0x5c) = 0;
                      FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar7 + -0x7c));
                      *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
                      *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
                      *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
                      *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
                      *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
                      puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                      return puVar4;
                    }
                  } while( true );
                }
                if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
                  iVar3 = FUN_0ca42594(puVar4);
                  if (iVar3 < 0) {
                    uVar14 = 0;
                    puVar8 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                  }
                  else {
                    FUN_0ca5690c(puVar4,puVar5);
                    uVar14 = *(uint *)(puVar5 + -4);
                    unaff_r6 = (uint *)(uVar14 & 1);
                    if (unaff_r6 == (uint *)0x0) {
                      func_0x0cbbb510(&uStack_2b8,0,0x20);
                      FUN_0c9e8620(0,&uStack_2b8,8,0);
                      uVar11 = 0x2ce28000;
                      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_2b8,uStack_2b4,
                                   uStack_2b0,uStack_2ac,uStack_2a8,puStack_2a4,unaff_r5);
                      iVar3 = FUN_0ca42720(puVar4);
                      if (iVar3 < 0) goto LAB_0ca56cc4;
                      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                      return puVar4;
                    }
                    *(uint *)(puVar5 + -4) = uVar14 & 0xfffffffe;
                    uVar14 = uVar14 & 0xfffffffc;
                    puVar8 = puVar5 + -8;
                    puVar4[7] = puVar4[7] - uVar14;
                    puVar7 = (uint *)(puVar8 + uVar14);
                    uVar11 = puVar7[1];
                    if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
                    unaff_r6 = (uint *)(uVar11 << 0x1f);
                    if ((int)unaff_r6 < 0) {
                      *puVar7 = uVar14;
                      puVar7[1] = uVar11 | 2;
                    }
                    else {
                      uVar11 = uVar11 & 0xfffffffc;
                      unaff_r6 = (uint *)((int)puVar7 + uVar11);
                      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                      if (*(uint *)((int)puVar7 + uVar11) != uVar11) goto LAB_0ca56cd8;
                      uVar18 = puVar7[3];
                      if (uVar18 == 0) goto LAB_0ca56d04;
                      uVar25 = puVar7[2];
                      *(uint *)(uVar18 + 8) = uVar25;
                      if (uVar25 != 0) {
                        *(uint *)(uVar25 + 0xc) = puVar7[3];
                      }
                      uVar14 = uVar14 + uVar11;
                      *(uint *)(puVar5 + -4) = *(uint *)(puVar5 + -4) & 3 | uVar14;
                      *unaff_r6 = uVar14;
                      puVar7 = unaff_r6;
                    }
                    if (*(int *)(puVar5 + -4) << 0x1e < 0) {
                      puVar8 = puVar8 + -*(uint *)(puVar5 + -8);
                      uVar11 = *(uint *)(puVar8 + 4);
                      unaff_r6 = (uint *)(uVar11 << 0x1f);
                      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                      if (*(uint *)(puVar5 + -8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
                      uVar18 = *(uint *)(puVar8 + 0xc);
                      if (uVar18 == 0) goto LAB_0ca56d0c;
                      iVar3 = *(int *)(puVar8 + 8);
                      *(int *)(uVar18 + 8) = iVar3;
                      if (iVar3 != 0) {
                        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
                      }
                      uVar14 = uVar14 + (uVar11 & 0xfffffffc);
                      *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) & 3 | uVar14;
                      *puVar7 = uVar14;
                    }
                    uVar14 = *(uint *)(puVar8 + 4);
                    uVar18 = uVar14 & 0xfffffffc;
                    uVar11 = uVar14;
                    if (uVar18 < 0x10) goto LAB_0ca56cec;
                    uVar11 = uVar14 << 0x1f;
                    if ((int)uVar11 < 0) goto LAB_0ca56cf8;
                    if (uVar18 < 0x400000) {
                      iVar6 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
                      iVar3 = iVar6 + 0x2c;
                    }
                    else {
                      iVar3 = 0x14c;
                      iVar6 = 0x120;
                    }
                    uVar11 = iVar6 + (int)puVar4;
                    uVar29 = CONCAT44(iVar3 + (int)puVar4,puVar8);
                    uVar25 = iVar3 + (int)puVar4;
                    uVar1 = *(uint *)(uVar11 + 0x34);
                    if (*(uint *)(uVar11 + 0x34) == 0) {
                      uVar18 = 0;
                      goto LAB_0ca56d14;
                    }
                    do {
                      uVar14 = uVar1;
                      uVar11 = *(uint *)(uVar14 + 4);
                      if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar18 <= uVar11)) {
                        *(undefined1 **)(uVar25 + 8) = puVar8;
                        *(uint *)(puVar8 + 8) = uVar14;
                        *(uint *)(puVar8 + 0xc) = uVar25;
                        *(undefined1 **)(uVar14 + 0xc) = puVar8;
                        goto LAB_0ca56be2;
                      }
                      uVar11 = *(uint *)(uVar14 + 8);
                      uVar25 = uVar14;
                      uVar1 = uVar11;
                    } while (uVar11 != 0);
                  }
                  *(undefined1 **)(uVar14 + 8) = puVar8;
                  *(uint *)(puVar8 + 8) = uVar11;
                  *(uint *)(puVar8 + 0xc) = uVar14;
LAB_0ca56be2:
                  while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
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
                    uVar18 = 0;
                    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                    uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                    iVar3 = (int)uVar29;
                    *(int *)(uVar11 + 0x34) = iVar3;
                    *(uint *)(iVar3 + 8) = uVar18;
                    *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
                  }
                }
                return puVar7;
              }
              goto LAB_0c325d56;
            }
            uVar10 = 0x2cd01e3c;
          }
          else {
            FUN_0c3245cc(param_1,param_3);
            uVar10 = 0x2cbf61a4;
          }
        }
        else {
          FUN_0c31bc90(param_1,0x2cbf7420);
          param_1 = unaff_r6;
LAB_0c325d56:
          uVar10 = 0x2cbf6e20;
        }
LAB_0c325cda:
        register0x00000054 = (BADSPACEBASE *)auStack_280;
        unaff_r4 = puStack_2a4;
      }
    }
  }
code_r0x0c31bcb0:
  uVar29 = CONCAT44(uVar10,param_1);
  uVar11 = param_1[0x29] << 0xb;
  if (-1 < (int)uVar11) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = (uint)unaff_r7;
    uVar14 = 0xc31bcc5;
    uVar29 = FUN_0c31bc90();
    pcVar19 = (char *)((ulonglong)uVar29 >> 0x20);
    iVar3 = (int)uVar29;
    *(uint *)((int)register0x00000054 + -0xc) = uVar14;
    *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
    puVar4 = (uint *)((int)register0x00000054 + -0x14);
    *puVar4 = (uint)unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = uVar11;
    uVar11 = *(uint *)(iVar3 + 0xa0) & 0x8000;
    if (*(int *)(iVar3 + 0xa4) << 0xb < 0) {
      if ((uVar11 == 0) || (uVar11 = *(uint *)(iVar3 + 0x148), uVar11 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar14 = *puVar4;
        *(uint *)((int)register0x00000054 + -0xc) = *(uint *)((int)register0x00000054 + -0xc);
        *(uint *)((int)register0x00000054 + -0x10) = *(uint *)((int)register0x00000054 + -0x10);
        *puVar4 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar14;
        pcVar13 = pcVar19;
        if (iVar3 != 0) {
          if (*pcVar19 == '#') {
            if (pcVar19[1] == ' ') {
              pcVar13 = pcVar19 + 1;
            }
            else if (pcVar19[2] == ' ') {
              pcVar13 = pcVar19 + 2;
            }
            else if (pcVar19[3] == ' ') {
              pcVar13 = pcVar19 + 3;
            }
            else if (pcVar19[4] == ' ') {
              pcVar13 = pcVar19 + 4;
            }
            else if (pcVar19[5] == ' ') {
              pcVar13 = pcVar19 + 5;
            }
            else if (pcVar19[6] == ' ') {
              pcVar13 = pcVar19 + 6;
            }
            else if (pcVar19[7] == ' ') {
              pcVar13 = pcVar19 + 7;
            }
            else if (pcVar19[8] == ' ') {
              pcVar13 = pcVar19 + 8;
            }
            else if (pcVar19[9] == ' ') {
              pcVar13 = pcVar19 + 9;
            }
            else if (pcVar19[10] == ' ') {
              pcVar13 = pcVar19 + 10;
            }
            else if (pcVar19[0xb] == ' ') {
              pcVar13 = pcVar19 + 0xb;
            }
            else if (pcVar19[0xc] == ' ') {
              pcVar13 = pcVar19 + 0xc;
            }
            else if (pcVar19[0xd] == ' ') {
              pcVar13 = pcVar19 + 0xd;
            }
            else if (pcVar19[0xe] == ' ') {
              pcVar13 = pcVar19 + 0xe;
            }
            else {
              pcVar13 = pcVar19 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar4 = (uint *)(*UNRECOVERED_JUMPTABLE)(iVar3,pcVar13);
            return puVar4;
          }
        }
        uVar10 = FUN_0ca47eb0(2,pcVar19,uVar11,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar10,0x2cbf6854,pcVar13);
        iVar3 = FUN_0ca47eb0(2);
        uVar11 = *(uint *)((int)register0x00000054 + -0x18);
        uVar14 = *puVar4;
        uVar18 = *(uint *)((int)register0x00000054 + -0x10);
        uVar25 = *(uint *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar11 == 0) || (*(int *)(iVar3 + 0x148) == 0)) {
        FUN_0c31bab8(iVar3,pcVar19);
      }
      uVar29 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar4;
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -0x10);
    in_lr = *(uint *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar10 = (undefined4)((ulonglong)uVar29 >> 0x20);
  iVar3 = (int)uVar29;
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar4 = (uint *)((int)register0x00000054 + -0xe8);
  if (iVar3 == 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbf6854,uVar10);
    iVar3 = FUN_0ca47eb0(2);
    uVar11 = *(uint *)((int)register0x00000054 + -0x10);
    uVar14 = *(uint *)((int)register0x00000054 + -0xc);
    uVar18 = *(uint *)((int)register0x00000054 + -8);
    uVar25 = *(uint *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(uint *)((int)register0x00000054 + -4) = uVar25;
    *(uint *)((int)register0x00000054 + -8) = uVar18;
    *(uint *)((int)register0x00000054 + -0xc) = uVar14;
    *(uint *)((int)register0x00000054 + -0x10) = uVar11;
    puVar4 = (uint *)0xa;
    FUN_0ca47e70(iVar3);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar6 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar3);
    if ((iVar6 < 1) ||
       (((int)((uint)*(byte *)(iVar3 + 0x7e) << 0x1d) < 0 &&
        (iVar6 = FUN_0ca47954(iVar3), iVar6 < 0)))) {
      puVar4 = (uint *)0xffffffff;
    }
    FUN_0ca47e80(iVar3);
    return puVar4;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar3 + 0x148),(uint *)((int)register0x00000054 + -0xe8),uVar10);
  if ((char)*(uint *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar4 = (uint *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
        puVar4 = (uint *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar4 = (uint *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar10 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar10,0x2cbf6854,puVar4);
    uVar10 = FUN_0ca47eb0(2);
    puVar4 = (uint *)FUN_0ca47a88(10,uVar10);
    return puVar4;
  }
  puVar4 = (uint *)(*UNRECOVERED_JUMPTABLE)(iVar3,puVar4);
  return puVar4;
}


