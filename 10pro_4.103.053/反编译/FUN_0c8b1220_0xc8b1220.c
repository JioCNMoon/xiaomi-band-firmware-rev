// FUN_0c8b1220 @ 0xc8b1220  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8b1220(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int *piVar9;
  undefined4 unaff_r5;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  piVar12 = (int *)(iRam20116fbc + 0x70);
  iVar11 = iRam20116fbc;
  uStack_2c = param_1;
  if (piRam20116f88 != (int *)0x20116f88) {
    do {
      piVar9 = piRam20116f88;
      if (piRam20116f88 == (int *)0x0) break;
      piVar8 = *(int **)(iVar11 + 0x70);
      iVar10 = piRam20116f88[3];
      if (piVar8 != piVar12) {
        do {
          iVar11 = func_0x0c597140(piVar8 + 2,iVar10);
          if (iVar11 == 0) {
            if (piVar8 != (int *)0x0) {
              FUN_0c8b1198(piVar9[3],(char)piVar9[2]);
              piVar12 = (int *)piVar9[1];
              *(int **)(*piVar9 + 4) = piVar12;
              *piVar12 = *piVar9;
              FUN_0ca57f88(piVar9[3]);
              puVar2 = puRam20133f48;
              cVar19 = SCARRY4((int)&uStack_30,0xc);
              cVar18 = (int)&stack0xffffffdc < 0;
              uVar7 = 0x20133f48;
              if (piVar9 == (int *)0x0) {
                return puRam20133f48;
              }
              puVar3 = (uint *)&stack0xfffffff0;
              iVar11 = FUN_0ca57a5c();
              if (iVar11 == 0) {
                uVar16 = 0xca56dc5;
                uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                puVar13 = (uint *)uVar20;
                if (cVar18 != cVar19) goto code_r0x0ca56e66;
                puVar14 = &uStack_28;
                piVar12 = (int *)(puVar13[1] & 0xfffffffc);
                uStack_28 = uVar7;
                if ((puVar13[1] & 1) != 0) {
                  if (piVar12 < (int *)0x8) goto LAB_0ca56e24;
                  puVar2 = (uint *)(*(int *)(iVar11 + 8) + 1);
                  *(uint **)(iVar11 + 8) = puVar2;
                  *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)piVar12;
                  return puVar2;
                }
                if (piVar12 < (int *)0x10) {
                  FUN_0ca3dfe4(0x2ccfdb94,0x49);
                  goto LAB_0ca56e24;
                }
                piVar9 = (int *)puVar13[3];
                puVar2 = (uint *)piVar9[2];
                if (puVar2 != puVar13) goto LAB_0ca56e2e;
                piVar9 = (int *)piVar9[1];
                if (piVar12 < (int *)((uint)piVar9 & 0xfffffffc)) goto LAB_0ca56e36;
                piVar9 = (int *)puVar2[2];
                if (piVar9 == (int *)0x0) goto LAB_0ca56e04;
                goto LAB_0ca56e3e;
              }
              if ((puVar2[0x59] != 0) && (puVar3 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar3)) {
                return puVar3;
              }
              iVar11 = FUN_0ca42594(puVar2);
              if (iVar11 < 0) {
                uVar4 = 0;
                piVar12 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                goto LAB_0ca56ca6;
              }
              FUN_0ca5690c(puVar2,piVar9);
              uVar4 = piVar9[-1];
              puVar3 = (uint *)(uVar4 & 1);
              if (puVar3 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar7 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar9,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,unaff_r4,unaff_r5,unaff_r6);
                iVar11 = FUN_0ca42720(puVar2);
                if (iVar11 < 0) goto LAB_0ca56cc4;
                puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar2;
              }
              piVar9[-1] = uVar4 & 0xfffffffe;
              uVar4 = uVar4 & 0xfffffffc;
              piVar12 = piVar9 + -2;
              puVar2[7] = puVar2[7] - uVar4;
              puVar13 = (uint *)((int)piVar12 + uVar4);
              uVar7 = puVar13[1];
              unaff_r6 = puVar3;
              if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar7 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar13 = uVar4;
                puVar13[1] = uVar7 | 2;
              }
              else {
                uVar7 = uVar7 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar13 + uVar7);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar13 + uVar7) != uVar7) goto LAB_0ca56cd8;
                uVar5 = puVar13[3];
                if (uVar5 == 0) goto LAB_0ca56d04;
                uVar15 = puVar13[2];
                *(uint *)(uVar5 + 8) = uVar15;
                if (uVar15 != 0) {
                  *(uint *)(uVar15 + 0xc) = puVar13[3];
                }
                uVar4 = uVar4 + uVar7;
                piVar9[-1] = piVar9[-1] & 3U | uVar4;
                *unaff_r6 = uVar4;
                puVar13 = unaff_r6;
              }
              if (piVar9[-1] << 0x1e < 0) {
                piVar12 = (int *)((int)piVar12 - piVar9[-2]);
                uVar7 = piVar12[1];
                unaff_r6 = (uint *)(uVar7 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (piVar9[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar5 = piVar12[3];
                if (uVar5 == 0) goto LAB_0ca56d0c;
                iVar11 = piVar12[2];
                *(int *)(uVar5 + 8) = iVar11;
                if (iVar11 != 0) {
                  *(int *)(iVar11 + 0xc) = piVar12[3];
                }
                uVar4 = uVar4 + (uVar7 & 0xfffffffc);
                piVar12[1] = piVar12[1] & 3U | uVar4;
                *puVar13 = uVar4;
              }
              uVar4 = piVar12[1];
              uVar5 = uVar4 & 0xfffffffc;
              uVar7 = uVar4;
              if (uVar5 < 0x10) goto LAB_0ca56cec;
              uVar7 = uVar4 << 0x1f;
              if ((int)uVar7 < 0) goto LAB_0ca56cf8;
              if (uVar5 < 0x400000) {
                iVar10 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
                iVar11 = iVar10 + 0x2c;
              }
              else {
                iVar11 = 0x14c;
                iVar10 = 0x120;
              }
              uVar7 = iVar10 + (int)puVar2;
              uVar20 = CONCAT44(iVar11 + (int)puVar2,piVar12);
              uVar15 = iVar11 + (int)puVar2;
              uVar1 = *(uint *)(uVar7 + 0x34);
              if (*(uint *)(uVar7 + 0x34) == 0) {
                uVar5 = 0;
                goto LAB_0ca56d14;
              }
              goto LAB_0ca56bd4;
            }
            break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)(iRam20116fbc + 0x70));
        piVar12 = (int *)(iRam20116fbc + 0x70);
        iVar11 = iRam20116fbc;
      }
      piVar8 = (int *)piVar9[1];
      *(int **)(*piVar9 + 4) = piVar8;
      *piVar8 = *piVar9;
      FUN_0ca57f88(piVar9[3]);
      FUN_0ca57f88(piVar9);
    } while (piRam20116f88 != (int *)0x20116f88);
  }
  uVar16 = uRam20116fb0;
  *(undefined4 *)(iVar11 + 0x40) = 1;
  FUN_0c8b5638(uVar16,iVar11,piVar12);
  iVar11 = iRam20116fbc + 0x70;
  for (piVar12 = *(int **)(iRam20116fbc + 0x70); (int *)iVar11 != piVar12; piVar12 = (int *)*piVar12
      ) {
    if (((*(char *)((int)piVar12 + 0x91) == '\0') &&
        ((((*(char *)((int)piVar12 + 0x92) != '\0' || (*(char *)((int)piVar12 + 0x93) != '\0')) ||
          (*(char *)((int)piVar12 + 0x99) != '\0')) || (*(char *)((int)piVar12 + 0x9a) != '\0'))))
       && (iVar10 = FUN_0c8aebfc(piVar12 + 2), iVar10 != 0)) {
      piVar12[0x31] = iVar10;
    }
  }
  uRam20116f84 = 0;
  func_0x0c596ec8(uStack_2c);
  uStack_38 = 0x2cdfc34c;
  puVar2 = (uint *)FUN_0ca4ef40(6,0,0x2ccc6af0,0x2cc66bd0);
  return puVar2;
LAB_0ca56e3e:
  unaff_r6 = (uint *)piVar9[3];
  cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
  if (unaff_r6 == puVar2) {
    if ((uint)piVar9[1] < 4) {
LAB_0ca56e04:
      iVar11 = (int)((ulonglong)uVar20 >> 0x20);
      *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar12;
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      puVar2 = *(uint **)((int)uVar20 + 4);
      if (*(uint **)(iVar11 + 0xc) < puVar2) {
        *(int **)(iVar11 + 0xc) = piVar12;
      }
      return puVar2;
    }
    piVar9 = (int *)(piVar9[1] & 0xfffffffc);
    cVar18 = SBORROW4((int)piVar9,(int)piVar12);
    if (piVar12 <= piVar9) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar19 = '\0';
  uVar16 = 0xca56e63;
  uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar3 = puVar14;
  if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar11 = (int)((ulonglong)uVar20 >> 0x20);
  puVar13 = (uint *)uVar20;
  *(undefined4 *)((int)puVar3 + -4) = uVar16;
  *(uint **)((int)puVar3 + -8) = puVar3;
  *(uint **)((int)puVar3 + -0xc) = unaff_r6;
  *(uint **)((int)puVar3 + -0x10) = puVar2;
  *(int **)((int)puVar3 + -0x14) = piVar9;
  piVar9 = (int *)0x0;
  puVar14 = (uint *)((int)puVar3 + -0x50);
  *(undefined4 *)((int)puVar3 + -0x4c) = 0;
  *(undefined4 *)((int)puVar3 + -0x48) = 0;
  *(undefined4 *)((int)puVar3 + -0x44) = 0;
  *(undefined4 *)((int)puVar3 + -0x40) = 0;
  *(undefined4 *)((int)puVar3 + -0x3c) = 0;
  *(undefined4 *)((int)puVar3 + -0x38) = 0;
  *(undefined4 *)((int)puVar3 + -0x50) = 0;
  FUN_0ca56f38(iVar11);
  FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
  iVar10 = *(int *)(iVar11 + 0x14);
  *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
  iVar6 = *(int *)(iVar11 + 0x18);
  uVar16 = *(undefined4 *)(iVar11 + 0x164);
  *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
  *(int *)((int)puVar3 + -0x38) = iVar6 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
  piVar12 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
  cVar18 = SBORROW4((int)piVar12,(int)*(int **)((int)puVar3 + -0x50));
  *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
  *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
  if (piVar12 == *(int **)((int)puVar3 + -0x50)) {
    uVar7 = *(uint *)((int)puVar3 + -0x4c);
    uVar4 = *(uint *)((int)puVar3 + -0x48);
    uVar5 = *(uint *)((int)puVar3 + -0x44);
    *puVar13 = *(uint *)((int)puVar3 + -0x50);
    puVar13[1] = uVar7;
    puVar13[2] = uVar4;
    puVar13[3] = uVar5;
    uVar7 = *(uint *)((int)puVar3 + -0x3c);
    uVar4 = *(uint *)((int)puVar3 + -0x38);
    puVar13[4] = *(uint *)((int)puVar3 + -0x40);
    puVar13[5] = uVar7;
    puVar13[6] = uVar4;
    return puVar13;
  }
  uVar17 = 0xca56ef3;
  uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar2 = (uint *)0x0;
  if (cVar18 == '\0') {
    *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
    *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
    *(undefined4 *)((int)puVar3 + -0x5c) = 0;
    FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
    *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
    *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
    *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
    *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
    *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
    puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar2;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar4 = uVar1;
  uVar7 = *(uint *)(uVar4 + 4);
  if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar5 <= uVar7)) {
    *(int **)(uVar15 + 8) = piVar12;
    piVar12[2] = uVar4;
    piVar12[3] = uVar15;
    *(int **)(uVar4 + 0xc) = piVar12;
    goto LAB_0ca56be2;
  }
  uVar7 = *(uint *)(uVar4 + 8);
  uVar15 = uVar4;
  uVar1 = uVar7;
  if (uVar7 == 0) {
LAB_0ca56ca6:
    *(int **)(uVar4 + 8) = piVar12;
    piVar12[2] = uVar7;
    piVar12[3] = uVar4;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar20;
      *(int *)(uVar7 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar5;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
    return puVar3;
  }
  goto LAB_0ca56bd4;
}


