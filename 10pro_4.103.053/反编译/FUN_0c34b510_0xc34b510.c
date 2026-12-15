// FUN_0c34b510 @ 0xc34b510  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c34b510(uint param_1)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  uint *unaff_r6;
  code *pcVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char in_NG;
  char cVar18;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 in_stack_ffffffe4;
  
  puVar4 = puRam20133f48;
  if (param_1 == 0) {
    piVar2 = (int *)FUN_0ca3dfe4(0x2cbfaaa4,0xe5,0);
    iVar5 = *piVar2;
    iVar9 = iVar5 + 0x5c;
    do {
      FUN_0c2799f4(iVar9);
      piVar2 = *(int **)(iVar5 + 0x50);
      if (piVar2 == (int *)(iVar5 + 0x50)) {
        iVar5 = FUN_0ca458a8(iVar9);
        if (iVar5 != 0) {
          uVar20 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
          *(undefined4 *)((int)((ulonglong)uVar20 >> 0x20) * 2) = unaff_r4;
          iVar5 = FUN_0ca45934((int)uVar20,0);
          return (uint *)-iVar5;
        }
        return (uint *)0x0;
      }
      piVar7 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar7;
      *piVar7 = *piVar2;
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c279a10(iVar9);
      uVar11 = piVar2[3];
      if (uVar11 < 0x110) goto LAB_0c34b5ba;
      if (uVar11 < 0x11f) {
LAB_0c34b630:
        pcVar12 = (code *)&UNK_0c34d099;
LAB_0c34b634:
        iStack_38 = 0;
        (*pcVar12)(0,0xffffffff,piVar2[2],piVar2 + 3);
      }
      else {
        if (uVar11 < 0x1010001) {
          if (0x120 < uVar11) {
            if (uVar11 < 0x123) {
LAB_0c34b650:
              pcVar12 = (code *)&UNK_0c350545;
            }
            else if (uVar11 < 0x176) {
              if (uVar11 < 0x12f) goto LAB_0c34b5ba;
              if (uVar11 < 0x13b) {
LAB_0c34b64a:
                pcVar12 = (code *)&UNK_0c34f231;
              }
              else {
                if (uVar11 < 0x13d) goto LAB_0c34b5ba;
                if (uVar11 < 0x148) {
LAB_0c34b656:
                  pcVar12 = (code *)&UNK_0c350039;
                }
                else {
                  if (5 < uVar11 - 0x164) goto LAB_0c34b5ba;
LAB_0c34b674:
                  pcVar12 = (code *)&UNK_0c34e471;
                }
              }
            }
            else if (uVar11 < 0x179) {
LAB_0c34b644:
              pcVar12 = (code *)&UNK_0c350b19;
            }
            else {
              if ((uVar11 < 0x17b) || (0x17c < uVar11)) goto LAB_0c34b5ba;
LAB_0c34b62a:
              pcVar12 = (code *)&UNK_0c34dc5d;
            }
            goto LAB_0c34b634;
          }
        }
        else {
          if (uVar11 < 0x101ffff) goto LAB_0c34b630;
          if (0x1050000 < uVar11) {
            if (uVar11 < 0x105ffff) goto LAB_0c34b650;
            if (0x1060000 < uVar11) {
              if (uVar11 < 0x106ffff) goto LAB_0c34b644;
              if (uVar11 < 0x1190001) {
                if (0x1160000 < uVar11) {
                  if (uVar11 < 0x116ffff) goto LAB_0c34b62a;
                  if ((0x1170000 < uVar11) && (uVar11 < 0x117ffff)) goto LAB_0c34b674;
                }
              }
              else {
                if (uVar11 < 0x119ffff) goto LAB_0c34b64a;
                if ((0x11a0000 < uVar11) && (uVar11 < 0x11affff)) goto LAB_0c34b656;
              }
            }
          }
        }
LAB_0c34b5ba:
        iVar10 = FUN_0c367338(3);
        if (iVar10 != 0) {
          iStack_38 = piVar2[3];
          FUN_0ca4ef40(3,0,0x2cbfaaf8,0x2cd9f9f0);
        }
      }
      FUN_0ca57f88(piVar2);
    } while( true );
  }
  uVar11 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar14 = &stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar3 = (uint *)uVar20;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar13 = &stack0xffffffd8;
    uVar11 = puVar3[1] & 0xfffffffc;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar11) {
        param_1 = puVar3[3];
        puVar4 = *(uint **)(param_1 + 8);
        if (puVar4 != puVar3) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar11 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar4[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar11;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(param_1,uVar11);
        if (uVar11 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar14 = puVar13;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar3 = (uint *)uVar20;
      *(undefined4 *)(puVar14 + -4) = uVar16;
      *(undefined1 **)(puVar14 + -8) = puVar14;
      *(uint **)(puVar14 + -0xc) = unaff_r6;
      *(uint **)(puVar14 + -0x10) = puVar4;
      *(uint *)(puVar14 + -0x14) = param_1;
      param_1 = 0;
      puVar13 = puVar14 + -0x50;
      *(undefined4 *)(puVar14 + -0x4c) = 0;
      *(undefined4 *)(puVar14 + -0x48) = 0;
      *(undefined4 *)(puVar14 + -0x44) = 0;
      *(undefined4 *)(puVar14 + -0x40) = 0;
      *(undefined4 *)(puVar14 + -0x3c) = 0;
      *(undefined4 *)(puVar14 + -0x38) = 0;
      *(undefined4 *)(puVar14 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,puVar14 + -0x50);
      iVar9 = *(int *)(iVar5 + 0x14);
      *(int *)(puVar14 + -0x40) = *(int *)(puVar14 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar5 + 0x18);
      uVar16 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)(puVar14 + -0x50) = iVar9 + 0x170;
      *(int *)(puVar14 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148(puVar14 + -0x34,uVar16);
      uVar11 = *(int *)(puVar14 + -0x40) + *(int *)(puVar14 + -0x3c);
      cVar19 = SBORROW4(uVar11,*(uint *)(puVar14 + -0x50));
      *(int *)(puVar14 + -0x40) = *(int *)(puVar14 + -0x40) - *(int *)(puVar14 + -0x20);
      *(int *)(puVar14 + -0x3c) = *(int *)(puVar14 + -0x20) + *(int *)(puVar14 + -0x3c);
      if (uVar11 == *(uint *)(puVar14 + -0x50)) {
        uVar11 = *(uint *)(puVar14 + -0x4c);
        uVar6 = *(uint *)(puVar14 + -0x48);
        uVar8 = *(uint *)(puVar14 + -0x44);
        *puVar3 = *(uint *)(puVar14 + -0x50);
        puVar3[1] = uVar11;
        puVar3[2] = uVar6;
        puVar3[3] = uVar8;
        uVar11 = *(uint *)(puVar14 + -0x3c);
        uVar6 = *(uint *)(puVar14 + -0x38);
        puVar3[4] = *(uint *)(puVar14 + -0x40);
        puVar3[5] = uVar11;
        puVar3[6] = uVar6;
        return puVar3;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)(puVar14 + -0x54) = uVar17;
        *(undefined1 **)(puVar14 + -0x58) = puVar14 + -0x50;
        *(undefined4 *)(puVar14 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,puVar14 + -0x7c);
        *(undefined4 *)(puVar14 + -0x88) = *(undefined4 *)(puVar14 + -0x6c);
        *(undefined4 *)(puVar14 + -0x8c) = *(undefined4 *)(puVar14 + -0x78);
        *(undefined4 *)(puVar14 + -0x90) = *(undefined4 *)(puVar14 + -0x74);
        *(undefined4 *)(puVar14 + -0x94) = *(undefined4 *)(puVar14 + -0x7c);
        *(undefined4 *)(puVar14 + -0x98) = *(undefined4 *)(puVar14 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar6 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar6 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,iStack_38,uStack_34,uStack_30,
                     in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,uStack_20,
                     in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar5 = param_1 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar3 = (uint *)(iVar5 + uVar6);
      uVar11 = puVar3[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar11;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_1 - 8);
        uVar11 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar5 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar5 + 8);
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar6 = uVar6 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar6 = *(uint *)(iVar5 + 4);
      uVar8 = uVar6 & 0xfffffffc;
      uVar11 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar6 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar4;
      uVar20 = CONCAT44(iVar9 + (int)puVar4,iVar5);
      uVar15 = iVar9 + (int)puVar4;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar11 = *(uint *)(uVar6 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar15 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar6;
          *(uint *)(iVar5 + 0xc) = uVar15;
          *(int *)(uVar6 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar6 + 8);
        uVar15 = uVar6;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar6 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar11;
    *(uint *)(iVar5 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


