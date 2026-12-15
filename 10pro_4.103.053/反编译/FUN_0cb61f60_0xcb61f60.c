// FUN_0cb61f60 @ 0xcb61f60  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb61f60(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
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
  undefined4 uStack_10;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  puVar6 = (uint *)*piRam2014f51c;
  piVar12 = (int *)puVar6[6];
  while( true ) {
    if (piVar12 == (int *)0x0) {
      return puVar6;
    }
    if (*piVar12 == param_3) break;
    piVar12 = (int *)piVar12[-2];
  }
  cVar18 = SCARRY4((int)puVar6,0x18);
  cVar17 = (int)(puVar6 + 6) < 0;
  uStack_10 = param_4;
  FUN_0cb5fd00(puVar6 + 6,piVar12);
  piVar3 = piVar12 + -2;
  FUN_0cb63cd8(0x2cd1d4c8,*piVar12,piVar12[1]);
  puVar6 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (piVar3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_10;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar13 = &uStack_28;
    piVar12 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar11;
    piStack_24 = piVar3;
    if ((puVar5[1] & 1) != 0) {
      if (piVar12 < (int *)0x8) goto LAB_0ca56e24;
      puVar6 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar6;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar12;
      return puVar6;
    }
    if (piVar12 < (int *)0x10) {
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      goto LAB_0ca56e24;
    }
    piVar3 = (int *)puVar5[3];
    puVar6 = (uint *)piVar3[2];
    if (puVar6 != puVar5) goto LAB_0ca56e2e;
    piVar3 = (int *)piVar3[1];
    if (piVar12 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
    piVar3 = (int *)puVar6[2];
    if (piVar3 != (int *)0x0) {
      do {
        unaff_r6 = (uint *)piVar3[3];
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
        if (unaff_r6 == puVar6) {
          if ((uint)piVar3[1] < 4) break;
          piVar3 = (int *)(piVar3[1] & 0xfffffffc);
          cVar17 = SBORROW4((int)piVar3,(int)piVar12);
          if (piVar12 <= piVar3) break;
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
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        puVar5 = (uint *)uVar19;
        puVar2[-1] = uVar15;
        puVar2[-2] = (uint)puVar2;
        puVar2[-3] = (uint)unaff_r6;
        puVar2[-4] = (uint)puVar6;
        puVar2[-5] = (uint)piVar3;
        puVar13 = puVar2 + -0x14;
        puVar2[-0x13] = 0;
        puVar2[-0x12] = 0;
        puVar2[-0x11] = 0;
        puVar2[-0x10] = 0;
        puVar2[-0xf] = 0;
        puVar2[-0xe] = 0;
        puVar2[-0x14] = 0;
        FUN_0ca56f38(iVar4);
        FUN_0ca572b0(iVar4,0xca56dc9,puVar2 + -0x14);
        iVar9 = *(int *)(iVar4 + 0x14);
        puVar2[-0x10] = puVar2[-0x10] + 0x170;
        iVar10 = *(int *)(iVar4 + 0x18);
        uVar15 = *(undefined4 *)(iVar4 + 0x164);
        puVar2[-0x14] = iVar9 + 0x170;
        puVar2[-0xe] = iVar10 + 0x170;
        FUN_0ca56148(puVar2 + -0xd,uVar15);
        piVar12 = (int *)(puVar2[-0x10] + puVar2[-0xf]);
        cVar17 = SBORROW4((int)piVar12,(int)puVar2[-0x14]);
        puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
        puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
        if (piVar12 == (int *)puVar2[-0x14]) {
          uVar11 = puVar2[-0x13];
          uVar7 = puVar2[-0x12];
          uVar8 = puVar2[-0x11];
          *puVar5 = puVar2[-0x14];
          puVar5[1] = uVar11;
          puVar5[2] = uVar7;
          puVar5[3] = uVar8;
          uVar11 = puVar2[-0xf];
          uVar7 = puVar2[-0xe];
          puVar5[4] = puVar2[-0x10];
          puVar5[5] = uVar11;
          puVar5[6] = uVar7;
          return puVar5;
        }
        uVar16 = 0xca56ef3;
        uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar6 = (uint *)0x0;
        piVar3 = (int *)0x0;
        if (cVar17 == '\0') {
          puVar2[-0x15] = uVar16;
          puVar2[-0x16] = (uint)(puVar2 + -0x14);
          puVar2[-0x17] = 0;
          FUN_0ca5553c(uVar15,puVar2 + -0x1f);
          puVar2[-0x22] = puVar2[-0x1b];
          puVar2[-0x23] = puVar2[-0x1e];
          puVar2[-0x24] = puVar2[-0x1d];
          puVar2[-0x25] = puVar2[-0x1f];
          puVar2[-0x26] = puVar2[-0x1c];
          puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar6;
        }
LAB_0ca56e24:
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
      } while( true );
    }
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar12;
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    puVar6 = *(uint **)((int)uVar19 + 4);
    if (*(uint **)(iVar4 + 0xc) < puVar6) {
      *(int **)(iVar4 + 0xc) = piVar12;
    }
    return puVar6;
  }
  if ((puVar6[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar6);
    if (iVar4 < 0) {
      uVar7 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,piVar3);
      uVar7 = piVar12[-3];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar4 = FUN_0ca42720(puVar6);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      piVar12[-3] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar3 = piVar12 + -4;
      puVar6[7] = puVar6[7] - uVar7;
      puVar2 = (uint *)((int)piVar3 + uVar7);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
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
        uVar7 = uVar7 + uVar11;
        piVar12[-3] = piVar12[-3] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (piVar12[-3] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - piVar12[-4]);
        uVar11 = piVar3[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar12[-4] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar3[3];
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = piVar3[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar6;
      uVar19 = CONCAT44(iVar4 + (int)puVar6,piVar3);
      uVar14 = iVar4 + (int)puVar6;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int **)(uVar14 + 8) = piVar3;
          piVar3[2] = uVar7;
          piVar3[3] = uVar14;
          *(int **)(uVar7 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar14 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar7 + 8) = piVar3;
    piVar3[2] = uVar11;
    piVar3[3] = uVar7;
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
      iVar4 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


