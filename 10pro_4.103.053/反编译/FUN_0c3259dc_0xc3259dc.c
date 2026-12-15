// FUN_0c3259dc @ 0xc3259dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3259dc(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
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
  char *pcVar15;
  uint *unaff_r6;
  uint uVar16;
  undefined1 *unaff_r7;
  char *pcVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  uint in_lr;
  char cVar21;
  bool bVar22;
  char cVar23;
  undefined8 uVar24;
  undefined1 auStack_a0 [4];
  char *pcStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  uint auStack_60 [2];
  undefined1 auStack_58 [4];
  uint uStack_54;
  uint uStack_50;
  byte bStack_4c;
  undefined1 uStack_48;
  undefined1 *puStack_44;
  uint auStack_30 [2];
  undefined1 auStack_28 [4];
  uint uStack_24;
  uint uStack_20;
  byte bStack_1c;
  undefined1 uStack_18;
  
  puVar5 = auStack_28;
  if ((int)(param_1[0x28] << 0x1f) < 0) {
    if ((int)(param_1[0x28] << 0x1d) < 0) {
      FUN_0c3245cc(param_1,param_3);
      uVar10 = 0x2cbf7410;
    }
    else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x18)) {
      if (param_3 == 9) {
        FUN_0c31f788(param_1,&uStack_24,9);
        FUN_0c318c5c(param_1,&uStack_24,9);
        puVar2 = (uint *)FUN_0c324150(param_1);
        if (puVar2 == (uint *)0x0) {
          auStack_30[0] = (uint)bStack_1c;
          puVar2 = (uint *)FUN_0c327bf4(param_1,param_2,
                                        uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 |
                                        (uStack_24 >> 0x10 & 0xff) << 8 | uStack_24 >> 0x18,
                                        uStack_20 << 0x18 | (uStack_20 >> 8 & 0xff) << 0x10 |
                                        (uStack_20 >> 0x10 & 0xff) << 8 | uStack_20 >> 0x18);
          return puVar2;
        }
        return puVar2;
      }
      FUN_0c3245cc(param_1,param_3);
      uVar10 = 0x2cd01e3c;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      uVar10 = 0x2cbf61a4;
    }
  }
  else {
    in_lr = 0xc325a87;
    uVar24 = FUN_0c31bc90(param_1,0x2cbf7420);
    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
    param_1 = (uint *)uVar24;
    uStack_18 = (undefined1)uVar24;
    *(undefined1 *)(param_3 + 0x10) = uStack_18;
    unaff_r7 = auStack_58;
    puStack_44 = puVar5;
    if ((int)(param_1[0x28] << 0x1f) < 0) {
      unaff_r7 = puVar5;
      if ((int)(param_1[0x28] << 0x1d) < 0) {
        FUN_0c3245cc(param_1,param_3);
        uVar10 = 0x2cbf7410;
        register0x00000054 = (BADSPACEBASE *)auStack_30;
        unaff_r4 = puStack_44;
      }
      else if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 8) << 0x17)) {
        if (param_3 == 9) {
          FUN_0c31f788(param_1,&uStack_54,9);
          FUN_0c318c5c(param_1,&uStack_54,9);
          puVar2 = (uint *)FUN_0c324150(param_1);
          if (puVar2 == (uint *)0x0) {
            uVar11 = uStack_54 << 0x18 | (uStack_54 >> 8 & 0xff) << 0x10 |
                     (uStack_54 >> 0x10 & 0xff) << 8 | uStack_54 >> 0x18;
            if ((char)uStack_54 < '\0') {
              uVar11 = -(-uVar11 & 0x7fffffff);
            }
            uVar14 = uStack_50 << 0x18 | (uStack_50 >> 8 & 0xff) << 0x10 |
                     (uStack_50 >> 0x10 & 0xff) << 8 | uStack_50 >> 0x18;
            if ((char)uStack_50 < '\0') {
              uVar14 = -(-uVar14 & 0x7fffffff);
            }
            auStack_60[0] = (uint)bStack_4c;
            puVar2 = (uint *)FUN_0c3279cc(param_1,iVar4,uVar11,uVar14);
          }
          return puVar2;
        }
        FUN_0c3245cc(param_1,param_3);
        uVar10 = 0x2cd01e3c;
        register0x00000054 = (BADSPACEBASE *)auStack_30;
        unaff_r4 = puStack_44;
      }
      else {
        FUN_0c3245cc(param_1,param_3);
        uVar10 = 0x2cbf61a4;
        register0x00000054 = (BADSPACEBASE *)auStack_30;
        unaff_r4 = puStack_44;
      }
    }
    else {
      in_lr = 0xc325b61;
      uVar24 = FUN_0c31bc90(param_1,0x2cbf7420);
      iVar4 = (int)((ulonglong)uVar24 >> 0x20);
      param_1 = (uint *)uVar24;
      uStack_48 = (undefined1)uVar24;
      *(undefined1 *)(param_3 + 0x10) = uStack_48;
      puStack_84 = unaff_r7;
      if ((int)(param_1[0x28] << 0x1f) < 0) {
        if ((int)(param_1[0x28] << 0x1d) < 0) {
          FUN_0c3245cc(param_1,param_3);
          uVar10 = 0x2cbf7410;
        }
        else if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 8) << 0x15)) {
          pcVar17 = (char *)param_1[0xb4];
          uVar11 = param_3 + 1;
          if (pcVar17 == (char *)0x0) {
LAB_0c325cb6:
            pcVar17 = (char *)FUN_0c31bf40(param_1,uVar11);
            if (pcVar17 == (char *)0x0) {
              FUN_0c3245cc(param_1,param_3);
              uVar10 = 0x2cbf6e20;
              goto LAB_0c325cda;
            }
            func_0x0c596e18(pcVar17,0,uVar11);
            param_1[0xb4] = (uint)pcVar17;
            param_1[0xb5] = uVar11;
          }
          else if (param_1[0xb5] < uVar11) {
            param_1[0xb4] = 0;
            param_1[0xb5] = 0;
            FUN_0c31c09c(param_1,pcVar17);
            goto LAB_0c325cb6;
          }
          FUN_0c31f788(param_1,pcVar17,param_3);
          FUN_0c318c5c(param_1,pcVar17,param_3);
          puVar2 = (uint *)FUN_0c324150(param_1);
          if (puVar2 != (uint *)0x0) {
            return puVar2;
          }
          pcVar17[param_3] = '\0';
          pcVar15 = pcVar17 + param_3;
          cVar21 = *pcVar17;
          pcVar13 = pcVar17;
          while (cVar21 != '\0') {
            pcVar13 = pcVar13 + 1;
            cVar21 = *pcVar13;
          }
          if (0xc < (int)pcVar15 - (int)pcVar13) {
            uVar11 = *(uint *)(pcVar13 + 1);
            uStack_8c = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                        | uVar11 >> 0x18;
            if (pcVar13[1] < '\0') {
              uStack_8c = -(-uStack_8c & 0x7fffffff);
            }
            uVar11 = *(uint *)(pcVar13 + 5);
            uStack_90 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                        | uVar11 >> 0x18;
            if (pcVar13[5] < '\0') {
              uStack_90 = -uStack_90 & 0x7fffffff;
            }
            uVar11 = (uint)(byte)pcVar13[9];
            if (pcVar13[5] < '\0') {
              uStack_90 = -uStack_90;
            }
            uVar14 = (uint)(byte)pcVar13[10];
            if (uVar11 == 0) {
              if (uVar14 != 2) {
LAB_0c325d10:
                uVar10 = 0x2cbf75d0;
                register0x00000054 = (BADSPACEBASE *)auStack_60;
                unaff_r4 = puStack_84;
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
              uStack_98 = uVar14;
              uStack_94 = uVar11;
              FUN_0c31bcb0(param_1,0x2cbf75e8);
              uVar11 = uStack_94;
              uVar14 = uStack_98;
            }
            pcStack_9c = pcVar13 + 0xb;
            cVar21 = pcVar13[0xb];
            pcVar13 = pcStack_9c;
            while (cVar21 != '\0') {
              pcVar13 = pcVar13 + 1;
              cVar21 = *pcVar13;
            }
            uStack_98 = uVar11;
            uStack_94 = uVar14;
            puVar5 = (undefined1 *)FUN_0c31c068(param_1,uVar14 << 2);
            if (puVar5 != (undefined1 *)0x0) {
              puVar18 = (undefined4 *)(puVar5 + -4);
              uVar11 = 0;
              if (uStack_94 != 0) {
                do {
                  pcVar13 = pcVar13 + 1;
                  puVar18 = puVar18 + 1;
                  *puVar18 = pcVar13;
                  if (pcVar15 < pcVar13) {
LAB_0c325d3c:
                    FUN_0c31c09c(param_1,puVar5);
                    uVar10 = 0x2cc80ed0;
                    goto LAB_0c325cda;
                  }
                  while (*pcVar13 != '\0') {
                    bVar22 = pcVar15 == pcVar13;
                    pcVar13 = pcVar13 + 1;
                    if (bVar22) goto LAB_0c325d3c;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 != uStack_94);
              }
              FUN_0c3279f4(param_1,iVar4,pcVar17,uStack_8c,uStack_90,uStack_98,uStack_94,pcStack_9c,
                           puVar5);
              puVar2 = puRam20133f48;
              cVar23 = SCARRY4((int)auStack_a0,0x1c);
              cVar21 = (int)&puStack_84 < 0;
              if ((param_1 == (uint *)0x0) || (puVar5 == (undefined1 *)0x0)) {
                return param_1;
              }
              if ((code *)param_1[0xa4] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31c0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                puVar2 = (uint *)(*(code *)param_1[0xa4])();
                return puVar2;
              }
              uVar11 = 0x20133f48;
              if (puVar5 == (undefined1 *)0x0) {
                return puRam20133f48;
              }
              puVar7 = (uint *)&stack0xffffff90;
              iVar4 = FUN_0ca57a5c();
              if (iVar4 == 0) {
                uVar10 = 0xca56dc5;
                uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                iVar4 = (int)((ulonglong)uVar24 >> 0x20);
                puVar9 = (uint *)uVar24;
                if (cVar21 != cVar23) goto code_r0x0ca56e66;
                puVar19 = &uStack_88;
                puVar8 = (undefined1 *)(puVar9[1] & 0xfffffffc);
                uStack_88 = uVar11;
                puStack_84 = puVar5;
                if ((puVar9[1] & 1) == 0) {
                  if ((undefined1 *)0xf < puVar8) {
                    puVar5 = (undefined1 *)puVar9[3];
                    puVar2 = *(uint **)(puVar5 + 8);
                    if (puVar2 != puVar9) goto LAB_0ca56e2e;
                    puVar5 = *(undefined1 **)(puVar5 + 4);
                    if (puVar8 < (undefined1 *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                    puVar5 = (undefined1 *)puVar2[2];
                    if (puVar5 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
                    *(undefined1 **)(iVar4 + 0x14) = puVar8 + *(int *)(iVar4 + 0x14);
                    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                    puVar2 = *(uint **)((int)uVar24 + 4);
                    if (*(uint **)(iVar4 + 0xc) < puVar2) {
                      *(undefined1 **)(iVar4 + 0xc) = puVar8;
                    }
                    return puVar2;
                  }
                  FUN_0ca3dfe4(0x2ccfdb94,0x49);
                }
                else if ((undefined1 *)0x7 < puVar8) {
                  puVar2 = (uint *)(*(int *)(iVar4 + 8) + 1);
                  *(uint **)(iVar4 + 8) = puVar2;
                  *(undefined1 **)(iVar4 + 0x10) = puVar8 + *(int *)(iVar4 + 0x10);
                  return puVar2;
                }
                do {
                  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                  uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                  unaff_r6 = *(uint **)(puVar5 + 0xc);
                  cVar21 = SBORROW4((int)unaff_r6,(int)puVar2);
                  if (unaff_r6 == puVar2) {
                    if (*(uint *)(puVar5 + 4) < 4) goto LAB_0ca56e04;
                    puVar5 = (undefined1 *)(*(uint *)(puVar5 + 4) & 0xfffffffc);
                    cVar21 = SBORROW4((int)puVar5,(int)puVar8);
                    if (puVar8 <= puVar5) goto LAB_0ca56e04;
                    FUN_0ca3dfe4(0x2ccfdb94,0x50);
                  }
                  cVar23 = '\0';
                  uVar10 = 0xca56e63;
                  uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
                  puVar7 = puVar19;
                  if (cVar23 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
code_r0x0ca56e66:
                  iVar4 = (int)((ulonglong)uVar24 >> 0x20);
                  puVar9 = (uint *)uVar24;
                  *(undefined4 *)((int)puVar7 + -4) = uVar10;
                  *(uint **)((int)puVar7 + -8) = puVar7;
                  *(uint **)((int)puVar7 + -0xc) = unaff_r6;
                  *(uint **)((int)puVar7 + -0x10) = puVar2;
                  *(undefined1 **)((int)puVar7 + -0x14) = puVar5;
                  puVar19 = (uint *)((int)puVar7 + -0x50);
                  *(undefined4 *)((int)puVar7 + -0x4c) = 0;
                  *(undefined4 *)((int)puVar7 + -0x48) = 0;
                  *(undefined4 *)((int)puVar7 + -0x44) = 0;
                  *(undefined4 *)((int)puVar7 + -0x40) = 0;
                  *(undefined4 *)((int)puVar7 + -0x3c) = 0;
                  *(undefined4 *)((int)puVar7 + -0x38) = 0;
                  *(undefined4 *)((int)puVar7 + -0x50) = 0;
                  FUN_0ca56f38(iVar4);
                  FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
                  iVar6 = *(int *)(iVar4 + 0x14);
                  *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
                  iVar12 = *(int *)(iVar4 + 0x18);
                  uVar10 = *(undefined4 *)(iVar4 + 0x164);
                  *(int *)((int)puVar7 + -0x50) = iVar6 + 0x170;
                  *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
                  FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar10);
                  puVar8 = (undefined1 *)
                           (*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
                  cVar21 = SBORROW4((int)puVar8,(int)*(undefined1 **)((int)puVar7 + -0x50));
                  *(int *)((int)puVar7 + -0x40) =
                       *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
                  *(int *)((int)puVar7 + -0x3c) =
                       *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
                  if (puVar8 == *(undefined1 **)((int)puVar7 + -0x50)) {
                    uVar11 = *(uint *)((int)puVar7 + -0x4c);
                    uVar14 = *(uint *)((int)puVar7 + -0x48);
                    uVar16 = *(uint *)((int)puVar7 + -0x44);
                    *puVar9 = *(uint *)((int)puVar7 + -0x50);
                    puVar9[1] = uVar11;
                    puVar9[2] = uVar14;
                    puVar9[3] = uVar16;
                    uVar11 = *(uint *)((int)puVar7 + -0x3c);
                    uVar14 = *(uint *)((int)puVar7 + -0x38);
                    puVar9[4] = *(uint *)((int)puVar7 + -0x40);
                    puVar9[5] = uVar11;
                    puVar9[6] = uVar14;
                    return puVar9;
                  }
                  uVar3 = 0xca56ef3;
                  uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                  puVar2 = (uint *)0x0;
                  puVar5 = (undefined1 *)0x0;
                  if (cVar21 == '\0') {
                    *(undefined4 *)((int)puVar7 + -0x54) = uVar3;
                    *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
                    *(undefined4 *)((int)puVar7 + -0x5c) = 0;
                    FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar7 + -0x7c));
                    *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
                    *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
                    *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
                    *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
                    *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
                    puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                    return puVar2;
                  }
                } while( true );
              }
              if ((puVar2[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
                iVar4 = FUN_0ca42594(puVar2);
                if (iVar4 < 0) {
                  uVar14 = 0;
                  puVar8 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                }
                else {
                  FUN_0ca5690c(puVar2,puVar5);
                  uVar14 = *(uint *)(puVar5 + -4);
                  unaff_r6 = (uint *)(uVar14 & 1);
                  if (unaff_r6 == (uint *)0x0) {
                    func_0x0cbbb510(&uStack_98,0,0x20);
                    FUN_0c9e8620(0,&uStack_98,8,0);
                    uVar11 = 0x2ce28000;
                    FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_98,uStack_94,uStack_90
                                 ,uStack_8c,uStack_88,puStack_84,unaff_r5);
                    iVar4 = FUN_0ca42720(puVar2);
                    if (iVar4 < 0) goto LAB_0ca56cc4;
                    puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                    return puVar2;
                  }
                  *(uint *)(puVar5 + -4) = uVar14 & 0xfffffffe;
                  uVar14 = uVar14 & 0xfffffffc;
                  puVar8 = puVar5 + -8;
                  puVar2[7] = puVar2[7] - uVar14;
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
                    uVar16 = puVar7[3];
                    if (uVar16 == 0) goto LAB_0ca56d04;
                    uVar20 = puVar7[2];
                    *(uint *)(uVar16 + 8) = uVar20;
                    if (uVar20 != 0) {
                      *(uint *)(uVar20 + 0xc) = puVar7[3];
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
                    uVar16 = *(uint *)(puVar8 + 0xc);
                    if (uVar16 == 0) goto LAB_0ca56d0c;
                    iVar4 = *(int *)(puVar8 + 8);
                    *(int *)(uVar16 + 8) = iVar4;
                    if (iVar4 != 0) {
                      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
                    }
                    uVar14 = uVar14 + (uVar11 & 0xfffffffc);
                    *(uint *)(puVar8 + 4) = *(uint *)(puVar8 + 4) & 3 | uVar14;
                    *puVar7 = uVar14;
                  }
                  uVar14 = *(uint *)(puVar8 + 4);
                  uVar16 = uVar14 & 0xfffffffc;
                  uVar11 = uVar14;
                  if (uVar16 < 0x10) goto LAB_0ca56cec;
                  uVar11 = uVar14 << 0x1f;
                  if ((int)uVar11 < 0) goto LAB_0ca56cf8;
                  if (uVar16 < 0x400000) {
                    iVar6 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
                    iVar4 = iVar6 + 0x2c;
                  }
                  else {
                    iVar4 = 0x14c;
                    iVar6 = 0x120;
                  }
                  uVar11 = iVar6 + (int)puVar2;
                  uVar24 = CONCAT44(iVar4 + (int)puVar2,puVar8);
                  uVar20 = iVar4 + (int)puVar2;
                  uVar1 = *(uint *)(uVar11 + 0x34);
                  if (*(uint *)(uVar11 + 0x34) == 0) {
                    uVar16 = 0;
                    goto LAB_0ca56d14;
                  }
                  do {
                    uVar14 = uVar1;
                    uVar11 = *(uint *)(uVar14 + 4);
                    if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar16 <= uVar11)) {
                      *(undefined1 **)(uVar20 + 8) = puVar8;
                      *(uint *)(puVar8 + 8) = uVar14;
                      *(uint *)(puVar8 + 0xc) = uVar20;
                      *(undefined1 **)(uVar14 + 0xc) = puVar8;
                      goto LAB_0ca56be2;
                    }
                    uVar11 = *(uint *)(uVar14 + 8);
                    uVar20 = uVar14;
                    uVar1 = uVar11;
                  } while (uVar11 != 0);
                }
                *(undefined1 **)(uVar14 + 8) = puVar8;
                *(uint *)(puVar8 + 8) = uVar11;
                *(uint *)(puVar8 + 0xc) = uVar14;
LAB_0ca56be2:
                while (puVar7 = (uint *)FUN_0ca42720(puVar2), (int)puVar7 < 0) {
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
                  uVar16 = 0;
                  FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                  FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                  uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                  iVar4 = (int)uVar24;
                  *(int *)(uVar11 + 0x34) = iVar4;
                  *(uint *)(iVar4 + 8) = uVar16;
                  *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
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
      register0x00000054 = (BADSPACEBASE *)auStack_60;
      unaff_r4 = puStack_84;
    }
  }
code_r0x0c31bcb0:
  uVar24 = CONCAT44(uVar10,param_1);
  uVar11 = param_1[0x29] << 0xb;
  if (-1 < (int)uVar11) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = (uint)unaff_r7;
    uVar14 = 0xc31bcc5;
    uVar24 = FUN_0c31bc90();
    pcVar17 = (char *)((ulonglong)uVar24 >> 0x20);
    iVar4 = (int)uVar24;
    *(uint *)((int)register0x00000054 + -0xc) = uVar14;
    *(uint **)((int)register0x00000054 + -0x10) = (uint *)((int)register0x00000054 + -8);
    puVar2 = (uint *)((int)register0x00000054 + -0x14);
    *puVar2 = (uint)unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = uVar11;
    uVar11 = *(uint *)(iVar4 + 0xa0) & 0x8000;
    if (*(int *)(iVar4 + 0xa4) << 0xb < 0) {
      if ((uVar11 == 0) || (uVar11 = *(uint *)(iVar4 + 0x148), uVar11 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar14 = *puVar2;
        *(uint *)((int)register0x00000054 + -0xc) = *(uint *)((int)register0x00000054 + -0xc);
        *(uint *)((int)register0x00000054 + -0x10) = *(uint *)((int)register0x00000054 + -0x10);
        *puVar2 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar14;
        pcVar13 = pcVar17;
        if (iVar4 != 0) {
          if (*pcVar17 == '#') {
            if (pcVar17[1] == ' ') {
              pcVar13 = pcVar17 + 1;
            }
            else if (pcVar17[2] == ' ') {
              pcVar13 = pcVar17 + 2;
            }
            else if (pcVar17[3] == ' ') {
              pcVar13 = pcVar17 + 3;
            }
            else if (pcVar17[4] == ' ') {
              pcVar13 = pcVar17 + 4;
            }
            else if (pcVar17[5] == ' ') {
              pcVar13 = pcVar17 + 5;
            }
            else if (pcVar17[6] == ' ') {
              pcVar13 = pcVar17 + 6;
            }
            else if (pcVar17[7] == ' ') {
              pcVar13 = pcVar17 + 7;
            }
            else if (pcVar17[8] == ' ') {
              pcVar13 = pcVar17 + 8;
            }
            else if (pcVar17[9] == ' ') {
              pcVar13 = pcVar17 + 9;
            }
            else if (pcVar17[10] == ' ') {
              pcVar13 = pcVar17 + 10;
            }
            else if (pcVar17[0xb] == ' ') {
              pcVar13 = pcVar17 + 0xb;
            }
            else if (pcVar17[0xc] == ' ') {
              pcVar13 = pcVar17 + 0xc;
            }
            else if (pcVar17[0xd] == ' ') {
              pcVar13 = pcVar17 + 0xd;
            }
            else if (pcVar17[0xe] == ' ') {
              pcVar13 = pcVar17 + 0xe;
            }
            else {
              pcVar13 = pcVar17 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (uint *)(*UNRECOVERED_JUMPTABLE)(iVar4,pcVar13);
            return puVar2;
          }
        }
        uVar10 = FUN_0ca47eb0(2,pcVar17,uVar11,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar10,0x2cbf6854,pcVar13);
        iVar4 = FUN_0ca47eb0(2);
        uVar11 = *(uint *)((int)register0x00000054 + -0x18);
        uVar14 = *puVar2;
        uVar16 = *(uint *)((int)register0x00000054 + -0x10);
        uVar20 = *(uint *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar11 == 0) || (*(int *)(iVar4 + 0x148) == 0)) {
        FUN_0c31bab8(iVar4,pcVar17);
      }
      uVar24 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar2;
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -0x10);
    in_lr = *(uint *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
  iVar4 = (int)uVar24;
  *(uint *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar2 = (uint *)((int)register0x00000054 + -0xe8);
  if (iVar4 == 0) {
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar3,0x2cbf6854,uVar10);
    iVar4 = FUN_0ca47eb0(2);
    uVar11 = *(uint *)((int)register0x00000054 + -0x10);
    uVar14 = *(uint *)((int)register0x00000054 + -0xc);
    uVar16 = *(uint *)((int)register0x00000054 + -8);
    uVar20 = *(uint *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(uint *)((int)register0x00000054 + -4) = uVar20;
    *(uint *)((int)register0x00000054 + -8) = uVar16;
    *(uint *)((int)register0x00000054 + -0xc) = uVar14;
    *(uint *)((int)register0x00000054 + -0x10) = uVar11;
    puVar2 = (uint *)0xa;
    FUN_0ca47e70(iVar4);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar6 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar4);
    if ((iVar6 < 1) ||
       (((int)((uint)*(byte *)(iVar4 + 0x7e) << 0x1d) < 0 &&
        (iVar6 = FUN_0ca47954(iVar4), iVar6 < 0)))) {
      puVar2 = (uint *)0xffffffff;
    }
    FUN_0ca47e80(iVar4);
    return puVar2;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar4 + 0x148),(uint *)((int)register0x00000054 + -0xe8),uVar10);
  if ((char)*(uint *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(uint *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar2 = (uint *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
        puVar2 = (uint *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar2 = (uint *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar10 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar10,0x2cbf6854,puVar2);
    uVar10 = FUN_0ca47eb0(2);
    puVar2 = (uint *)FUN_0ca47a88(10,uVar10);
    return puVar2;
  }
  puVar2 = (uint *)(*UNRECOVERED_JUMPTABLE)(iVar4,puVar2);
  return puVar2;
}


