// FUN_0c3c5d28 @ 0xc3c5d28  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c3c5948) */
/* WARNING: Removing unreachable block (ram,0x0c3c59bc) */
/* WARNING: Removing unreachable block (ram,0x0c3c597e) */

uint * FUN_0c3c5d28(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r4;
  int iVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  
  FUN_0c3a0924();
  piVar3 = (int *)FUN_0c3a094c();
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    uVar12 = unaff_r4;
LAB_0c3c5dec:
    uStack_28 = uVar12;
    FUN_0c3c5000(3,0x2cc125f0,0x2cc12624,0x138);
    piVar4 = param_2;
LAB_0c3c5dc4:
    cVar19 = SCARRY4((int)&puStack_20,4);
    cVar18 = (int)&stack0xffffffe4 < 0;
  }
  else {
    piVar4 = (int *)ps_record_2(0x160,1);
    if (piVar4 == (int *)0x0) {
      puVar7 = (uint *)FUN_0ca4ef74(3,0x2cc124f8);
      return puVar7;
    }
    piVar4[0x54] = param_2[2];
    piVar4[0x55] = param_2[3];
    piVar4[0x53] = param_2[1];
    iVar5 = FUN_0c3a1168(param_1);
    piVar4[0x56] = iVar5;
    if (*piVar3 == 0) {
      FUN_0c3c5000(3,0x2cc1252c,0x2cc12624,0x127);
      iVar5 = 200;
      uVar10 = 0x2cc12560;
    }
    else {
      if (((*param_2 != 0) && (iVar5 = FUN_0c3b726c(), iVar5 == 0)) &&
         (param_2 = (int *)FUN_0c3b7048(piVar3[1],*param_2), param_2 != (int *)0x0)) {
        *piVar4 = (int)piVar4;
        if (param_3 == 0) {
          uVar12 = FUN_0c280598(*piVar3,piVar4,param_2,0xc3c5a01);
        }
        else {
          uStack_28 = 0xc3c5a01;
          uVar12 = FUN_0c27ff30(*piVar3,piVar4,param_2,0);
        }
        piVar4 = param_2;
        if (uVar12 != 0) goto LAB_0c3c5dec;
        goto LAB_0c3c5dc4;
      }
      iVar5 = 0xca;
      uVar10 = 0x2cc12570;
    }
    puStack_20 = (uint *)0x0;
    cVar19 = SCARRY4((int)&puStack_20,4);
    cVar18 = (int)&stack0xffffffe4 < 0;
    iVar13 = piVar4[0x56];
    iVar2 = FUN_0c3a11b8(iVar13);
    if (iVar2 == 0) {
      if (iVar5 == 0) {
        iVar5 = FUN_0c3a0bd0(iVar13,piVar4[0x53]);
        cVar18 = iVar5 < 0;
        cVar17 = '\0';
        cVar19 = '\0';
        if (iVar5 == 0) {
          cVar18 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc12398,0x89);
          cVar19 = cVar17;
        }
      }
      else {
        iVar5 = FUN_0c3a0bd0(iVar13,piVar4[0x54],uVar10,iVar5);
        cVar18 = iVar5 < 0;
        cVar19 = '\0';
        if (iVar5 == 0) {
          cVar18 = '\0';
          FUN_0c3c5000(3,0x2cc112d8,0x2cc12398,0x84);
        }
      }
      iVar5 = FUN_0c3a0bd0(iVar13,piVar4[0x55]);
      if (iVar5 == 0) {
        cVar18 = '\0';
        FUN_0c3c5000(3,0x2cc123a8,0x2cc12398,0x8c);
      }
      FUN_0c3a0c34(iVar13,piVar4[0x53]);
      FUN_0c3a0c34(iVar13,piVar4[0x54]);
      FUN_0c3a0c34(iVar13,piVar4[0x55]);
    }
    FUN_0c3a1188(iVar13);
    FUN_0c27f214(piVar4);
  }
  puVar7 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (piVar4 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar10 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar8 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar14 = &uStack_28;
    piVar3 = (int *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar4;
    if ((puVar8[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        piVar4 = (int *)puVar8[3];
        puVar7 = (uint *)piVar4[2];
        if (puVar7 != puVar8) goto LAB_0ca56e2e;
        piVar4 = (int *)piVar4[1];
        if (piVar3 < (int *)((uint)piVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar4 = (int *)puVar7[2];
        if (piVar4 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar7 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar7) {
          *(int **)(iVar5 + 0xc) = piVar3;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar7 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar7;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar3;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar4[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)piVar4[1] < 4) goto LAB_0ca56e04;
        piVar4 = (int *)(piVar4[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)piVar4,(int)piVar3);
        if (piVar3 <= piVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar10 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar8 = (uint *)uVar20;
      *(undefined4 *)((int)puVar6 + -4) = uVar10;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar7;
      *(int **)((int)puVar6 + -0x14) = piVar4;
      puVar14 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar2 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar10 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar10);
      piVar3 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar19 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (piVar3 == *(int **)((int)puVar6 + -0x50)) {
        uVar12 = *(uint *)((int)puVar6 + -0x4c);
        uVar9 = *(uint *)((int)puVar6 + -0x48);
        uVar11 = *(uint *)((int)puVar6 + -0x44);
        *puVar8 = *(uint *)((int)puVar6 + -0x50);
        puVar8[1] = uVar12;
        puVar8[2] = uVar9;
        puVar8[3] = uVar11;
        uVar12 = *(uint *)((int)puVar6 + -0x3c);
        uVar9 = *(uint *)((int)puVar6 + -0x38);
        puVar8[4] = *(uint *)((int)puVar6 + -0x40);
        puVar8[5] = uVar12;
        puVar8[6] = uVar9;
        return puVar8;
      }
      uVar16 = 0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      piVar4 = (int *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar5 = FUN_0ca42594(puVar7);
    if (iVar5 < 0) {
      uVar9 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,piVar4);
      uVar9 = piVar4[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar7);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      piVar4[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar3 = piVar4 + -2;
      puVar7[7] = puVar7[7] - uVar9;
      puVar6 = (uint *)((int)piVar3 + uVar9);
      uVar12 = puVar6[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar15 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar12;
        piVar4[-1] = piVar4[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if (piVar4[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - piVar4[-2]);
        uVar12 = piVar3[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar4[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar3[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar3[2];
        *(int *)(uVar11 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar3[3];
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar9;
        *puVar6 = uVar9;
      }
      uVar9 = piVar3[1];
      uVar11 = uVar9 & 0xfffffffc;
      uVar12 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar9 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar2 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar5 = iVar2 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar2 = 0x120;
      }
      uVar12 = iVar2 + (int)puVar7;
      uVar20 = CONCAT44(iVar5 + (int)puVar7,piVar3);
      uVar15 = iVar5 + (int)puVar7;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar12 = *(uint *)(uVar9 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar11 <= uVar12)) {
          *(int **)(uVar15 + 8) = piVar3;
          piVar3[2] = uVar9;
          piVar3[3] = uVar15;
          *(int **)(uVar9 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar9 + 8);
        uVar15 = uVar9;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar9 + 8) = piVar3;
    piVar3[2] = uVar12;
    piVar3[3] = uVar9;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar7), (int)puVar6 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar6;
}


