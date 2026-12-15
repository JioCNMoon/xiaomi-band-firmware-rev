// FUN_0c86ef60 @ 0xc86ef60  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c86ef60(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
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
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  if (cRam20116a81 == '\0') {
    cRam20116a81 = '\x01';
    piRam20116a88 = (int *)0x20116a88;
    uRam20116a8c = 0x20116a88;
  }
  else {
    piVar12 = piRam20116a88;
    if (piRam20116a88 != (int *)0x20116a88) {
      do {
        puVar6 = (uint *)piVar12[2];
        cVar18 = SBORROW4((int)puVar6,(int)param_1);
        cVar17 = (int)puVar6 - (int)param_1 < 0;
        if (puVar6 == param_1) {
          if (cRam20116a80 != '\0') {
            *(undefined1 *)(piVar12 + 3) = 1;
            return param_1;
          }
          piVar7 = (int *)piVar12[1];
          *(int **)(*piVar12 + 4) = piVar7;
          *piVar7 = *piVar12;
          puVar6 = puRam20133f48;
          uVar11 = 0x20133f48;
          if (piVar12 == (int *)0x0) {
            return puRam20133f48;
          }
          puVar2 = (uint *)&stack0xfffffff0;
          iVar3 = FUN_0ca57a5c();
          if (iVar3 == 0) {
            uVar15 = 0xca56dc5;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            puVar4 = (uint *)uVar19;
            if (cVar17 != cVar18) goto code_r0x0ca56e66;
            puStack_20 = puVar6;
            puVar13 = &uStack_28;
            piVar7 = (int *)(puVar4[1] & 0xfffffffc);
            uStack_28 = uVar11;
            piStack_24 = piVar12;
            if ((puVar4[1] & 1) != 0) {
              if (piVar7 < (int *)0x8) goto LAB_0ca56e24;
              puVar6 = (uint *)(*(int *)(iVar3 + 8) + 1);
              *(uint **)(iVar3 + 8) = puVar6;
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar7;
              return puVar6;
            }
            if (piVar7 < (int *)0x10) {
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
              goto LAB_0ca56e24;
            }
            piVar12 = (int *)puVar4[3];
            puVar6 = (uint *)piVar12[2];
            if (puVar6 != puVar4) goto LAB_0ca56e2e;
            piVar12 = (int *)piVar12[1];
            if (piVar7 < (int *)((uint)piVar12 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar12 = (int *)puVar6[2];
            if (piVar12 != (int *)0x0) goto LAB_0ca56e3e;
            goto LAB_0ca56e04;
          }
          if ((puVar6[0x59] != 0) && (puVar2 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar2)) {
            return puVar2;
          }
          iVar3 = FUN_0ca42594(puVar6);
          if (iVar3 < 0) {
            uVar5 = 0;
            piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            goto LAB_0ca56ca6;
          }
          FUN_0ca5690c(puVar6,piVar12);
          uVar5 = piVar12[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar12,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
            iVar3 = FUN_0ca42720(puVar6);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          piVar12[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          piVar7 = piVar12 + -2;
          puVar6[7] = puVar6[7] - uVar5;
          puVar2 = (uint *)((int)piVar7 + uVar5);
          uVar11 = puVar2[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar2 = uVar5;
            puVar2[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar2 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar8 = puVar2[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar14 = puVar2[2];
            *(uint *)(uVar8 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar2[3];
            }
            uVar5 = uVar5 + uVar11;
            piVar12[-1] = piVar12[-1] & 3U | uVar5;
            *unaff_r6 = uVar5;
            puVar2 = unaff_r6;
          }
          if (piVar12[-1] << 0x1e < 0) {
            piVar7 = (int *)((int)piVar7 - piVar12[-2]);
            uVar11 = piVar7[1];
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (piVar12[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = piVar7[3];
            if (uVar8 == 0) goto LAB_0ca56d0c;
            iVar3 = piVar7[2];
            *(int *)(uVar8 + 8) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0xc) = piVar7[3];
            }
            uVar5 = uVar5 + (uVar11 & 0xfffffffc);
            piVar7[1] = piVar7[1] & 3U | uVar5;
            *puVar2 = uVar5;
          }
          uVar5 = piVar7[1];
          uVar8 = uVar5 & 0xfffffffc;
          uVar11 = uVar5;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar5 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar3 = iVar9 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar9 = 0x120;
          }
          uVar11 = iVar9 + (int)puVar6;
          uVar19 = CONCAT44(iVar3 + (int)puVar6,piVar7);
          uVar14 = iVar3 + (int)puVar6;
          uVar1 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          goto LAB_0ca56bd4;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x20116a88);
    }
  }
  return param_1;
LAB_0ca56e3e:
  unaff_r6 = (uint *)piVar12[3];
  cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
  if (unaff_r6 == puVar6) {
    if ((uint)piVar12[1] < 4) {
LAB_0ca56e04:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar7;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      puVar6 = *(uint **)((int)uVar19 + 4);
      if (*(uint **)(iVar3 + 0xc) < puVar6) {
        *(int **)(iVar3 + 0xc) = piVar7;
      }
      return puVar6;
    }
    piVar12 = (int *)(piVar12[1] & 0xfffffffc);
    cVar17 = SBORROW4((int)piVar12,(int)piVar7);
    if (piVar7 <= piVar12) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar18 = '\0';
  uVar15 = 0xca56e63;
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar2 = puVar13;
  if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  puVar4 = (uint *)uVar19;
  *(undefined4 *)((int)puVar2 + -4) = uVar15;
  *(uint **)((int)puVar2 + -8) = puVar2;
  *(uint **)((int)puVar2 + -0xc) = unaff_r6;
  *(uint **)((int)puVar2 + -0x10) = puVar6;
  *(int **)((int)puVar2 + -0x14) = piVar12;
  puVar13 = (uint *)((int)puVar2 + -0x50);
  *(undefined4 *)((int)puVar2 + -0x4c) = 0;
  *(undefined4 *)((int)puVar2 + -0x48) = 0;
  *(undefined4 *)((int)puVar2 + -0x44) = 0;
  *(undefined4 *)((int)puVar2 + -0x40) = 0;
  *(undefined4 *)((int)puVar2 + -0x3c) = 0;
  *(undefined4 *)((int)puVar2 + -0x38) = 0;
  *(undefined4 *)((int)puVar2 + -0x50) = 0;
  FUN_0ca56f38(iVar3);
  FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
  iVar9 = *(int *)(iVar3 + 0x14);
  *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
  iVar10 = *(int *)(iVar3 + 0x18);
  uVar15 = *(undefined4 *)(iVar3 + 0x164);
  *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
  *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
  piVar7 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
  cVar17 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar2 + -0x50));
  *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
  *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
  if (piVar7 == *(int **)((int)puVar2 + -0x50)) {
    uVar11 = *(uint *)((int)puVar2 + -0x4c);
    uVar5 = *(uint *)((int)puVar2 + -0x48);
    uVar8 = *(uint *)((int)puVar2 + -0x44);
    *puVar4 = *(uint *)((int)puVar2 + -0x50);
    puVar4[1] = uVar11;
    puVar4[2] = uVar5;
    puVar4[3] = uVar8;
    uVar11 = *(uint *)((int)puVar2 + -0x3c);
    uVar5 = *(uint *)((int)puVar2 + -0x38);
    puVar4[4] = *(uint *)((int)puVar2 + -0x40);
    puVar4[5] = uVar11;
    puVar4[6] = uVar5;
    return puVar4;
  }
  uVar16 = 0xca56ef3;
  uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar6 = (uint *)0x0;
  piVar12 = (int *)0x0;
  if (cVar17 == '\0') {
    *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
    *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
    *(undefined4 *)((int)puVar2 + -0x5c) = 0;
    FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
    *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
    *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
    *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
    *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
    *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
    puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar6;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar5 = uVar1;
  uVar11 = *(uint *)(uVar5 + 4);
  if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
    *(int **)(uVar14 + 8) = piVar7;
    piVar7[2] = uVar5;
    piVar7[3] = uVar14;
    *(int **)(uVar5 + 0xc) = piVar7;
    goto LAB_0ca56be2;
  }
  uVar11 = *(uint *)(uVar5 + 8);
  uVar14 = uVar5;
  uVar1 = uVar11;
  if (uVar11 == 0) {
LAB_0ca56ca6:
    *(int **)(uVar5 + 8) = piVar7;
    piVar7[2] = uVar11;
    piVar7[3] = uVar5;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar6), (int)puVar2 < 0) {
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
      iVar3 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
    return puVar2;
  }
  goto LAB_0ca56bd4;
}


