// FUN_0cbb0940 @ 0xcbb0940  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb0940(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  cVar18 = param_1 < 0;
  cVar17 = '\0';
  if (param_1 == 0) {
LAB_0cbb0a3e:
    iVar11 = param_3[1];
    goto FUN_0ca56d98;
  }
  iVar6 = FUN_0cbb0ddc(*param_3);
  piVar1 = piRam2014fb30;
  iVar11 = param_3[1];
  cVar18 = iVar6 < 0;
  cVar17 = '\0';
  if (iVar6 == 0) goto FUN_0ca56d98;
  uVar7 = (uint)*(byte *)(iVar11 + 0xc);
  uVar12 = (uint)*(byte *)(iVar11 + 0xd);
  if (uVar7 == 0x41) {
    *(undefined2 *)(iVar11 + 0xb) = 0xa09;
    uVar8 = 1;
    *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(iVar6 + 0x10);
LAB_0cbb0a60:
    cVar17 = SBORROW4(uVar8,uVar12);
    if (uVar8 == uVar12) {
LAB_0cbb0ab0:
      cVar17 = SBORROW4((uint)*(ushort *)(iVar11 + 6),1);
      *(ushort *)(iVar11 + 6) = *(ushort *)(iVar11 + 6) - 1;
      func_0x0cbbb490(iVar11 + 0xd,iVar11 + 0xe);
    }
  }
  else {
    if (uVar7 == 0x81) {
      uVar8 = 2;
      *(undefined2 *)(iVar11 + 0xb) = 0xf0e;
      *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(iVar6 + 0x10);
      goto LAB_0cbb0a60;
    }
    cVar17 = SBORROW4(uVar7,1);
    cVar18 = (int)(uVar7 - 1) < 0;
    uVar8 = uVar12;
    if (uVar7 == 1) {
      if (-1 < *(short *)(iVar6 + 0x16)) {
        iVar10 = *piRam2014fb30;
        uVar7 = iVar10 + 0x40;
        uVar9 = iVar10 + 0x50;
        cVar17 = SBORROW4(uVar7,uVar9);
        cVar18 = (int)(uVar7 - uVar9) < 0;
        if (uVar7 < uVar9) {
          cVar18 = '\0';
          cVar17 = '\0';
          if (*(char *)(iVar10 + 0x40) != '\0') {
            if ((*(char *)(iVar10 + 0x40) == '\x01') &&
               ((uVar9 = uVar7, *(byte *)(iVar10 + 0x41) == 0 ||
                (*(byte *)(iVar10 + 0x41) == uVar12)))) goto LAB_0cbb0a0c;
            cVar18 = '\0';
            cVar17 = '\0';
            if (*(char *)(iVar10 + 0x42) != '\0') {
              if (*(char *)(iVar10 + 0x42) == '\x01') {
                uVar9 = iVar10 + 0x42;
                if ((*(byte *)(iVar10 + 0x43) == 0) || (uVar12 == *(byte *)(iVar10 + 0x43)))
                goto LAB_0cbb0a0c;
              }
              cVar18 = '\0';
              cVar17 = '\0';
              if (*(char *)(iVar10 + 0x44) != '\0') {
                if (*(char *)(iVar10 + 0x44) == '\x01') {
                  uVar9 = iVar10 + 0x44;
                  if ((*(byte *)(iVar10 + 0x45) == 0) || (uVar12 == *(byte *)(iVar10 + 0x45)))
                  goto LAB_0cbb0a0c;
                }
                cVar18 = '\0';
                cVar17 = '\0';
                if (*(char *)(iVar10 + 0x46) != '\0') {
                  if (*(char *)(iVar10 + 0x46) == '\x01') {
                    uVar9 = iVar10 + 0x46;
                    if ((*(byte *)(iVar10 + 0x47) == 0) || (uVar12 == *(byte *)(iVar10 + 0x47)))
                    goto LAB_0cbb0a0c;
                  }
                  cVar18 = '\0';
                  cVar17 = '\0';
                  if (*(char *)(iVar10 + 0x48) != '\0') {
                    if (*(char *)(iVar10 + 0x48) == '\x01') {
                      uVar9 = iVar10 + 0x48;
                      if ((*(byte *)(iVar10 + 0x49) == 0) || (uVar12 == *(byte *)(iVar10 + 0x49)))
                      goto LAB_0cbb0a0c;
                    }
                    cVar18 = '\0';
                    cVar17 = '\0';
                    if (*(char *)(iVar10 + 0x4a) != '\0') {
                      if (*(char *)(iVar10 + 0x4a) == '\x01') {
                        uVar9 = iVar10 + 0x4a;
                        if ((*(byte *)(iVar10 + 0x4b) == 0) || (uVar12 == *(byte *)(iVar10 + 0x4b)))
                        goto LAB_0cbb0a0c;
                      }
                      cVar18 = '\0';
                      cVar17 = '\0';
                      if (*(char *)(iVar10 + 0x4c) != '\0') {
                        if (*(char *)(iVar10 + 0x4c) == '\x01') {
                          uVar9 = iVar10 + 0x4c;
                          if ((*(byte *)(iVar10 + 0x4d) == 0) ||
                             (uVar12 == *(byte *)(iVar10 + 0x4d))) goto LAB_0cbb0a0c;
                        }
                        uVar9 = (uint)*(byte *)(iVar10 + 0x4e);
                        cVar18 = '\0';
                        cVar17 = '\0';
                        if (uVar9 != 0) {
                          cVar17 = SBORROW4(uVar9,1);
                          cVar18 = (int)(uVar9 - 1) < 0;
                          if (uVar9 == 1) {
                            uVar13 = (uint)*(byte *)(iVar10 + 0x4f);
                            uVar9 = iVar10 + 0x4e;
                            if (uVar13 != 0) {
                              cVar17 = SBORROW4(uVar13,uVar12);
                              cVar18 = (int)(uVar13 - uVar12) < 0;
                              if (uVar13 != uVar12) goto LAB_0cbb0a78;
                            }
LAB_0cbb0a0c:
                            *(char *)(iVar11 + 0xc) =
                                 ((char)((int)(uVar9 - uVar7) >> 1) + '\x05') * '\x04';
                            iVar10 = ((int)(uVar9 - (*piVar1 + 0x40)) >> 1) * 4;
                            cVar17 = SCARRY4(iVar10,0x13);
                            uVar7 = iVar10 + 0x13;
                            cVar18 = (int)uVar7 < 0;
                            uVar12 = uVar7 & 0xff;
                            *(char *)(iVar11 + 0xb) = (char)uVar7;
                            uVar8 = (uint)*(byte *)(uVar9 + 1);
                            goto LAB_0cbb0a2a;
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
        goto LAB_0cbb0a78;
      }
      if (uVar12 != 1) {
        cVar17 = SBORROW4(uVar12,2);
        cVar18 = (int)(uVar12 - 2) < 0;
        if (uVar12 == 2) {
          *(undefined2 *)(iVar11 + 0xb) = 0xf0e;
          *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(iVar6 + 0x10);
          goto LAB_0cbb0ab0;
        }
        FUN_0cb5f1e4(0x2cd75624,uVar12);
        uVar12 = (uint)*(byte *)(iVar11 + 0xb);
        goto LAB_0cbb0a2a;
      }
      *(undefined2 *)(iVar11 + 0xb) = 0xa09;
      *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(iVar6 + 0x10);
      goto LAB_0cbb0ab0;
    }
    FUN_0cb5f1e4(0x2cd75670);
LAB_0cbb0a78:
    uVar12 = (uint)*(byte *)(iVar11 + 0xb);
LAB_0cbb0a2a:
    if (uVar12 == 0) goto LAB_0cbb0a3e;
    *(undefined2 *)(iVar11 + 4) = *(undefined2 *)(iVar6 + 0x10);
    cVar17 = '\0';
    if (uVar8 != 0) {
      uVar12 = (uint)*(byte *)(iVar11 + 0xd);
      goto LAB_0cbb0a60;
    }
  }
  FUN_0cb9967c(iVar11);
  iVar11 = 0;
  cVar18 = '\0';
  param_3[1] = 0;
FUN_0ca56d98:
  FUN_0cbb5f4c(iVar11);
  puVar4 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    puVar3 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar7;
    puStack_24 = param_3;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar3) {
        param_3 = (undefined4 *)puVar5[3];
        puVar4 = (uint *)param_3[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar3 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar4[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar3;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(undefined4 **)(iVar6 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_3,(int)puVar3);
        if (puVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar2 + -0x14) = param_3;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar6 + 0x18);
      uVar15 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      puVar3 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)puVar3,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar7 = *(uint *)((int)puVar2 + -0x4c);
        uVar12 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar7;
        puVar5[2] = uVar12;
        puVar5[3] = uVar8;
        uVar7 = *(uint *)((int)puVar2 + -0x3c);
        uVar12 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar7;
        puVar5[6] = uVar12;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (undefined4 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar12 = 0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar12 = param_3[-1];
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_3[-1] = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      puVar3 = param_3 + -2;
      puVar4[7] = puVar4[7] - uVar12;
      puVar2 = (uint *)((int)puVar3 + uVar12);
      uVar7 = puVar2[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar12;
        puVar2[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar9 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar2[3];
        }
        uVar12 = uVar12 + uVar7;
        param_3[-1] = param_3[-1] & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar2 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar3 = (undefined4 *)((int)puVar3 - param_3[-2]);
        uVar7 = puVar3[1];
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar3[2];
        *(int *)(uVar8 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar3[3];
        }
        uVar12 = uVar12 + (uVar7 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar12;
        *puVar2 = uVar12;
      }
      uVar12 = puVar3[1];
      uVar8 = uVar12 & 0xfffffffc;
      uVar7 = uVar12;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar12 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar7 = iVar11 + (int)puVar4;
      uVar19 = CONCAT44(iVar6 + (int)puVar4,puVar3);
      uVar9 = iVar6 + (int)puVar4;
      uVar13 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar13;
        uVar7 = *(uint *)(uVar12 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar8 <= uVar7)) {
          *(undefined4 **)(uVar9 + 8) = puVar3;
          puVar3[2] = uVar12;
          puVar3[3] = uVar9;
          *(undefined4 **)(uVar12 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar12 + 8);
        uVar9 = uVar12;
        uVar13 = uVar7;
      } while (uVar7 != 0);
    }
    *(undefined4 **)(uVar12 + 8) = puVar3;
    puVar3[2] = uVar7;
    puVar3[3] = uVar12;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar19;
      *(int *)(uVar7 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar8;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


