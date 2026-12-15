// FUN_0c34b6c8 @ 0xc34b6c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c34b6c8(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  uVar10 = *param_1;
  iVar6 = *(int *)(uVar10 + 0xc);
  cVar17 = SBORROW4(iVar6 - 0x110U,0xe);
  if (iVar6 - 0x110U < 0xf) {
    iVar6 = 0;
  }
  else {
    cVar17 = SBORROW4(iVar6 + 0xfefeffffU,0xfffd);
    if (iVar6 + 0xfefeffffU < 0xfffe) {
      iVar6 = 1;
    }
    else {
      cVar17 = SBORROW4(iVar6 - 0x121U,1);
      if (iVar6 - 0x121U < 2) {
        iVar6 = 2;
      }
      else {
        cVar17 = SBORROW4(iVar6 + 0xfefaffffU,0xfffd);
        if (iVar6 + 0xfefaffffU < 0xfffe) {
          iVar6 = 3;
        }
        else {
          cVar17 = SBORROW4(iVar6 - 0x176U,2);
          if (iVar6 - 0x176U < 3) {
            iVar6 = 4;
          }
          else {
            cVar17 = SBORROW4(iVar6 + 0xfef9ffffU,0xfffd);
            if (iVar6 + 0xfef9ffffU < 0xfffe) {
              iVar6 = 5;
            }
            else {
              cVar17 = SBORROW4(iVar6 - 0x12fU,0xb);
              if (iVar6 - 0x12fU < 0xc) {
                iVar6 = 6;
              }
              else {
                cVar17 = SBORROW4(iVar6 + 0xfee6ffffU,0xfffd);
                if (iVar6 + 0xfee6ffffU < 0xfffe) {
                  iVar6 = 7;
                }
                else {
                  cVar17 = SBORROW4(iVar6 - 0x13dU,10);
                  if (iVar6 - 0x13dU < 0xb) {
                    iVar6 = 8;
                  }
                  else {
                    cVar17 = SBORROW4(iVar6 + 0xfee5ffffU,0xfffd);
                    if (iVar6 + 0xfee5ffffU < 0xfffe) {
                      iVar6 = 9;
                    }
                    else {
                      cVar17 = SBORROW4(iVar6 - 0x17bU,1);
                      if (iVar6 - 0x17bU < 2) {
                        iVar6 = 10;
                      }
                      else {
                        cVar17 = SBORROW4(iVar6 + 0xfee9ffffU,0xfffd);
                        if (iVar6 + 0xfee9ffffU < 0xfffe) {
                          iVar6 = 0xb;
                        }
                        else {
                          uVar9 = iVar6 - 0x164;
                          cVar17 = SBORROW4(uVar9,5);
                          if (uVar9 < 6) {
                            iVar6 = 0xc;
                          }
                          else {
                            cVar17 = SBORROW4(iVar6 + 0xfee8ffffU,0xfffd);
                            if (0xfffd < iVar6 + 0xfee8ffffU) {
                              iVar6 = FUN_0c367338(3,uVar9,*(undefined4 *)(uVar10 + 8));
                              cVar17 = '\0';
                              cVar15 = iVar6 < 0;
                              cVar16 = '\0';
                              if (iVar6 != 0) {
                                cVar15 = '\0';
                                FUN_0ca4ef40(3,0,0x2cbfaaf8,0x2cd9f9f0);
                                cVar17 = cVar16;
                              }
                              goto FUN_0ca56d98;
                            }
                            iVar6 = 0xd;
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
    }
  }
  cVar15 = '\0';
  (**(code **)(iVar6 * 0xc + 0x2cd9fa1c))(0,0xffffffff,*(undefined4 *)(uVar10 + 8),uVar10 + 0xc);
FUN_0ca56d98:
  puVar2 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (uVar10 == 0) {
    return puRam20133f48;
  }
  puVar1 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar13 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
    puVar3 = (uint *)uVar18;
    if (cVar15 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar11 = &uStack_28;
    uVar4 = puVar3[1] & 0xfffffffc;
    uStack_28 = uVar9;
    uStack_24 = uVar10;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar4) {
        uVar10 = puVar3[3];
        puVar2 = *(uint **)(uVar10 + 8);
        if (puVar2 != puVar3) goto LAB_0ca56e2e;
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar4 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar10 = puVar2[2];
        if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar2) {
          *(uint *)(iVar6 + 0xc) = uVar4;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar2 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar2;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar4;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar10 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
        uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar10,uVar4);
        if (uVar4 <= uVar10) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar13 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar1 = puVar11;
      if (cVar15 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar18 >> 0x20);
      puVar3 = (uint *)uVar18;
      *(undefined4 *)((int)puVar1 + -4) = uVar13;
      *(uint **)((int)puVar1 + -8) = puVar1;
      *(uint **)((int)puVar1 + -0xc) = unaff_r6;
      *(uint **)((int)puVar1 + -0x10) = puVar2;
      *(uint *)((int)puVar1 + -0x14) = uVar10;
      puVar11 = (uint *)((int)puVar1 + -0x50);
      *(undefined4 *)((int)puVar1 + -0x4c) = 0;
      *(undefined4 *)((int)puVar1 + -0x48) = 0;
      *(undefined4 *)((int)puVar1 + -0x44) = 0;
      *(undefined4 *)((int)puVar1 + -0x40) = 0;
      *(undefined4 *)((int)puVar1 + -0x3c) = 0;
      *(undefined4 *)((int)puVar1 + -0x38) = 0;
      *(undefined4 *)((int)puVar1 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
      iVar7 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar6 + 0x18);
      uVar13 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar1 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar1 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar13);
      uVar4 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
      cVar17 = SBORROW4(uVar4,*(uint *)((int)puVar1 + -0x50));
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
      *(int *)((int)puVar1 + -0x3c) = *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
      if (uVar4 == *(uint *)((int)puVar1 + -0x50)) {
        uVar10 = *(uint *)((int)puVar1 + -0x4c);
        uVar9 = *(uint *)((int)puVar1 + -0x48);
        uVar4 = *(uint *)((int)puVar1 + -0x44);
        *puVar3 = *(uint *)((int)puVar1 + -0x50);
        puVar3[1] = uVar10;
        puVar3[2] = uVar9;
        puVar3[3] = uVar4;
        uVar10 = *(uint *)((int)puVar1 + -0x3c);
        uVar9 = *(uint *)((int)puVar1 + -0x38);
        puVar3[4] = *(uint *)((int)puVar1 + -0x40);
        puVar3[5] = uVar10;
        puVar3[6] = uVar9;
        return puVar3;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar10 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar1 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
        *(undefined4 *)((int)puVar1 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar1 + -0x7c));
        *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
        *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
        *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
        *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
        *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar6 = FUN_0ca42594(puVar2);
    if (iVar6 < 0) {
      uVar10 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar10);
      uVar4 = *(uint *)(uVar10 - 4);
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar6 = FUN_0ca42720(puVar2);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar10 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar6 = uVar10 - 8;
      puVar2[7] = puVar2[7] - uVar4;
      puVar1 = (uint *)(iVar6 + uVar4);
      uVar9 = puVar1[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar1 = uVar4;
        puVar1[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar1 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar1 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar5 = puVar1[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar12 = puVar1[2];
        *(uint *)(uVar5 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar1[3];
        }
        uVar4 = uVar4 + uVar9;
        *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar1 = unaff_r6;
      }
      if (*(int *)(uVar10 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(uVar10 - 8);
        uVar9 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar10 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(iVar6 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar6 + 8);
        *(int *)(uVar5 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar4 = uVar4 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar4;
        *puVar1 = uVar4;
      }
      uVar10 = *(uint *)(iVar6 + 4);
      uVar4 = uVar10 & 0xfffffffc;
      uVar9 = uVar10;
      if (uVar4 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar10 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar4 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar2;
      uVar18 = CONCAT44(iVar7 + (int)puVar2,iVar6);
      uVar5 = iVar7 + (int)puVar2;
      uVar12 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar12;
        uVar9 = *(uint *)(uVar10 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar4 <= uVar9)) {
          *(int *)(uVar5 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar10;
          *(uint *)(iVar6 + 0xc) = uVar5;
          *(int *)(uVar10 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar10 + 8);
        uVar5 = uVar10;
        uVar12 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar10 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar9;
    *(uint *)(iVar6 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar1 = (uint *)FUN_0ca42720(puVar2), (int)puVar1 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar5;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar1;
}


