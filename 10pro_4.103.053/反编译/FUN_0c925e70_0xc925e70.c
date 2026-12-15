// FUN_0c925e70 @ 0xc925e70  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c925e70(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  bool bVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  puVar1 = (uint *)FUN_0ca46f2c(param_1,0x2cc4f8ec);
  if (puVar1 == (uint *)0x0) {
    uStack_28 = 0x2ce0b2a0;
    uStack_24 = param_1;
    puVar1 = (uint *)FUN_0ca4ef40(6,0,0x2ccde704,0x2ccde6f4);
    return puVar1;
  }
  FUN_0ca47358(puVar1,0,2);
  iVar2 = FUN_0ca473f0(puVar1);
  FUN_0ca47358(puVar1,0);
  uVar3 = FUN_0ca57fd4(iVar2 + 1);
  iVar4 = FUN_0ca47178(uVar3,1,iVar2,puVar1);
  cVar18 = SBORROW4(iVar2,iVar4);
  if (iVar2 == iVar4) {
    FUN_0ca47014(puVar1);
    cVar16 = '\0';
    *(undefined1 *)(uVar3 + iVar2) = 0;
    iVar2 = FUN_0c1ff578(uVar3);
    if (iVar2 == 0) {
      cVar16 = '\0';
      uStack_28 = 0x2ce0b2a0;
      FUN_0ca4ef40(6,0,0x2ccde76c,0x2ccde6f4);
    }
    else {
      iVar4 = FUN_0c1ff808(iVar2,0x2ccde78c);
      if (iVar4 == 0) {
        uStack_28 = 0x2ce0b2a0;
        cVar16 = '\0';
        FUN_0ca4ef40(6,0,0x2ccde798,0x2ccde6f4);
      }
      else {
        FUN_0c925c94();
      }
      FUN_0c1feff0(iVar2);
    }
    puVar1 = puRam20133f48;
    uVar12 = 0x20133f48;
    if (uVar3 == 0) {
      return puRam20133f48;
    }
    puVar6 = (uint *)&stack0xfffffff0;
    iVar2 = FUN_0ca57a5c();
    if (iVar2 == 0) {
      uVar14 = 0xca56dc5;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      puVar8 = (uint *)uVar19;
      if (cVar16 != cVar18) goto code_r0x0ca56e66;
      puStack_20 = puVar1;
      puVar10 = &uStack_28;
      uVar7 = puVar8[1] & 0xfffffffc;
      uStack_28 = uVar12;
      uStack_24 = uVar3;
      if ((puVar8[1] & 1) == 0) {
        if (0xf < uVar7) {
          uVar3 = puVar8[3];
          puVar1 = *(uint **)(uVar3 + 8);
          if (puVar1 != puVar8) goto LAB_0ca56e2e;
          uVar3 = *(uint *)(uVar3 + 4);
          if (uVar7 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar3 = puVar1[2];
          if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar2 = (int)((ulonglong)uVar19 >> 0x20);
          *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          puVar1 = *(uint **)((int)uVar19 + 4);
          if (*(uint **)(iVar2 + 0xc) < puVar1) {
            *(uint *)(iVar2 + 0xc) = uVar7;
          }
          return puVar1;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar7) {
        puVar1 = (uint *)(*(int *)(iVar2 + 8) + 1);
        *(uint **)(iVar2 + 8) = puVar1;
        *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar7;
        return puVar1;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar3 + 0xc);
        cVar18 = SBORROW4((int)unaff_r6,(int)puVar1);
        if (unaff_r6 == puVar1) {
          if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
          uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
          cVar18 = SBORROW4(uVar3,uVar7);
          if (uVar7 <= uVar3) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar16 = '\0';
        uVar14 = 0xca56e63;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar6 = puVar10;
        if (cVar16 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        puVar8 = (uint *)uVar19;
        *(undefined4 *)((int)puVar6 + -4) = uVar14;
        *(uint **)((int)puVar6 + -8) = puVar6;
        *(uint **)((int)puVar6 + -0xc) = unaff_r6;
        *(uint **)((int)puVar6 + -0x10) = puVar1;
        *(uint *)((int)puVar6 + -0x14) = uVar3;
        puVar10 = (uint *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x4c) = 0;
        *(undefined4 *)((int)puVar6 + -0x48) = 0;
        *(undefined4 *)((int)puVar6 + -0x44) = 0;
        *(undefined4 *)((int)puVar6 + -0x40) = 0;
        *(undefined4 *)((int)puVar6 + -0x3c) = 0;
        *(undefined4 *)((int)puVar6 + -0x38) = 0;
        *(undefined4 *)((int)puVar6 + -0x50) = 0;
        FUN_0ca56f38(iVar2);
        FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
        iVar4 = *(int *)(iVar2 + 0x14);
        *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
        iVar11 = *(int *)(iVar2 + 0x18);
        uVar14 = *(undefined4 *)(iVar2 + 0x164);
        *(int *)((int)puVar6 + -0x50) = iVar4 + 0x170;
        *(int *)((int)puVar6 + -0x38) = iVar11 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar14);
        uVar7 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
        cVar18 = SBORROW4(uVar7,*(uint *)((int)puVar6 + -0x50));
        *(int *)((int)puVar6 + -0x40) =
             *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
        *(int *)((int)puVar6 + -0x3c) =
             *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
        if (uVar7 == *(uint *)((int)puVar6 + -0x50)) {
          uVar3 = *(uint *)((int)puVar6 + -0x4c);
          uVar12 = *(uint *)((int)puVar6 + -0x48);
          uVar7 = *(uint *)((int)puVar6 + -0x44);
          *puVar8 = *(uint *)((int)puVar6 + -0x50);
          puVar8[1] = uVar3;
          puVar8[2] = uVar12;
          puVar8[3] = uVar7;
          uVar3 = *(uint *)((int)puVar6 + -0x3c);
          uVar12 = *(uint *)((int)puVar6 + -0x38);
          puVar8[4] = *(uint *)((int)puVar6 + -0x40);
          puVar8[5] = uVar3;
          puVar8[6] = uVar12;
          return puVar8;
        }
        uVar15 = 0xca56ef3;
        uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar1 = (uint *)0x0;
        uVar3 = 0;
        if (cVar18 == '\0') {
          *(undefined4 *)((int)puVar6 + -0x54) = uVar15;
          *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
          *(undefined4 *)((int)puVar6 + -0x5c) = 0;
          FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar6 + -0x7c));
          *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
          *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
          *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
          *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
          *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
          puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar1;
        }
      } while( true );
    }
    if ((puVar1[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
      iVar2 = FUN_0ca42594(puVar1);
      if (iVar2 < 0) {
        uVar3 = 0;
        iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar1,uVar3);
        uVar7 = *(uint *)(uVar3 - 4);
        unaff_r6 = (uint *)(uVar7 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar12 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                       uStack_28,uStack_24,puStack_20,iStack_1c);
          iVar2 = FUN_0ca42720(puVar1);
          if (iVar2 < 0) goto LAB_0ca56cc4;
          puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar1;
        }
        *(uint *)(uVar3 - 4) = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
        iVar2 = uVar3 - 8;
        puVar1[7] = puVar1[7] - uVar7;
        puVar6 = (uint *)(iVar2 + uVar7);
        uVar12 = puVar6[1];
        if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar6 = uVar7;
          puVar6[1] = uVar12 | 2;
        }
        else {
          uVar12 = uVar12 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar6 + uVar12);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar6 + uVar12) != uVar12) goto LAB_0ca56cd8;
          uVar9 = puVar6[3];
          if (uVar9 == 0) goto LAB_0ca56d04;
          uVar13 = puVar6[2];
          *(uint *)(uVar9 + 8) = uVar13;
          if (uVar13 != 0) {
            *(uint *)(uVar13 + 0xc) = puVar6[3];
          }
          uVar7 = uVar7 + uVar12;
          *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar7;
          *unaff_r6 = uVar7;
          puVar6 = unaff_r6;
        }
        if (*(int *)(uVar3 - 4) << 0x1e < 0) {
          iVar2 = iVar2 - *(uint *)(uVar3 - 8);
          uVar12 = *(uint *)(iVar2 + 4);
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar3 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar9 = *(uint *)(iVar2 + 0xc);
          if (uVar9 == 0) goto LAB_0ca56d0c;
          iVar4 = *(int *)(iVar2 + 8);
          *(int *)(uVar9 + 8) = iVar4;
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          }
          uVar7 = uVar7 + (uVar12 & 0xfffffffc);
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
          *puVar6 = uVar7;
        }
        uVar3 = *(uint *)(iVar2 + 4);
        uVar7 = uVar3 & 0xfffffffc;
        uVar12 = uVar3;
        if (uVar7 < 0x10) goto LAB_0ca56cec;
        uVar12 = uVar3 << 0x1f;
        if ((int)uVar12 < 0) goto LAB_0ca56cf8;
        if (uVar7 < 0x400000) {
          iVar11 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
          iVar4 = iVar11 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar11 = 0x120;
        }
        uVar12 = iVar11 + (int)puVar1;
        uVar19 = CONCAT44(iVar4 + (int)puVar1,iVar2);
        uVar9 = iVar4 + (int)puVar1;
        uVar13 = *(uint *)(uVar12 + 0x34);
        if (*(uint *)(uVar12 + 0x34) == 0) {
          uVar9 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar3 = uVar13;
          uVar12 = *(uint *)(uVar3 + 4);
          if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
            *(int *)(uVar9 + 8) = iVar2;
            *(uint *)(iVar2 + 8) = uVar3;
            *(uint *)(iVar2 + 0xc) = uVar9;
            *(int *)(uVar3 + 0xc) = iVar2;
            goto LAB_0ca56be2;
          }
          uVar12 = *(uint *)(uVar3 + 8);
          uVar9 = uVar3;
          uVar13 = uVar12;
        } while (uVar12 != 0);
      }
      *(int *)(uVar3 + 8) = iVar2;
      *(uint *)(iVar2 + 8) = uVar12;
      *(uint *)(iVar2 + 0xc) = uVar3;
LAB_0ca56be2:
      while (puVar6 = (uint *)FUN_0ca42720(puVar1), (int)puVar6 < 0) {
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
        uVar9 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar2 = (int)uVar19;
        *(int *)(uVar12 + 0x34) = iVar2;
        *(uint *)(iVar2 + 8) = uVar9;
        *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
      }
    }
    return puVar6;
  }
  uStack_28 = 0x2ce0b2a0;
  uStack_24 = param_1;
  puStack_20 = (uint *)iVar4;
  iStack_1c = iVar2;
  FUN_0ca4ef40(6,0,0x2ccde724,0x2ccde6f4);
  FUN_0ca57f88(uVar3);
  if (puVar1 == (uint *)0x0) {
    uVar14 = 0x16;
  }
  else {
    iVar2 = FUN_0ca479c0();
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar14 = *puVar5;
    puVar6 = (uint *)FUN_0ca47eb0(0);
    if (((puVar1 != puVar6) && (puVar6 = (uint *)FUN_0ca47eb0(1), puVar1 != puVar6)) &&
       (puVar6 = (uint *)FUN_0ca47eb0(2), puVar1 != puVar6)) {
      puVar6 = (uint *)FUN_0ca47e90();
      uVar12 = *(uint *)(iRam200b8060 + 0x34);
      uVar3 = *puVar6;
      while( true ) {
        bVar17 = uVar3 == 0x7fffffff;
        if ((bVar17) && (bVar17 = (bool)hasExclusiveAccess(puVar6), bVar17)) {
          *puVar6 = uVar12;
        }
        if (((bVar17) || (uVar3 = FUN_0ca67ca8(puVar6), -1 < (int)uVar3)) ||
           ((uVar3 != 0xfffffffc && (uVar3 != 0xffffff83)))) break;
        uVar12 = *(uint *)(iRam200b8060 + 0x34);
        uVar3 = *puVar6;
      }
      puVar8 = (uint *)puVar6[0x67];
      if (puVar8 != (uint *)0x0) {
        if (puVar8 != puVar1) {
          uVar3 = 0;
          puVar10 = (uint *)*puVar8;
          do {
            if (puVar10 == puVar1) {
              if (puVar6[0x67] != 0) {
                if (puVar1 == (uint *)puVar6[0x68]) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = *puVar1;
                }
                if (puVar1 == (uint *)puVar6[0x68]) {
                  puVar6[0x68] = (uint)puVar8;
                }
                *puVar8 = uVar12;
                *puVar1 = 0;
                puVar10 = (uint *)*puVar8;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar10 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar8 = puVar10;
            puVar10 = (uint *)*puVar10;
          } while( true );
        }
        puVar6[0x67] = *puVar1;
        if ((uint *)puVar6[0x68] == puVar1) {
          puVar6[0x68] = 0;
        }
        else {
          *puVar1 = 0;
        }
      }
LAB_0ca470ca:
      puVar6[0x69] = puVar6[0x69] - 1;
      ExclusiveAccess(puVar6);
      bVar17 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar17) {
        *puVar6 = 0x7fffffff;
        uVar3 = 0;
      }
      if (bVar17 || uVar3 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      if ((code *)puVar1[9] == (code *)0x0) {
        iVar4 = FUN_0ca2661c(puVar1[10]);
      }
      else {
        iVar4 = (*(code *)puVar1[9])();
      }
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar14 = *puVar5;
        iVar2 = iVar4;
      }
      FUN_0ca4284c(puVar1 + 1);
      if ((puVar1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar1);
    }
    if (iVar2 == 0) {
      return (uint *)0x0;
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar14;
  return (uint *)0xffffffff;
}


