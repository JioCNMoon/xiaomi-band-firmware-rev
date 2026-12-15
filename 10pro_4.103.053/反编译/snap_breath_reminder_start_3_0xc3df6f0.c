// snap_breath_reminder_start_3 @ 0xc3df6f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * snap_breath_reminder_start_3(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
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
  undefined1 auStack_10 [4];
  
  FUN_0c3df4c0(1,0x2cc11cb8,0x2cc1a9d8,0xaf);
  piVar2 = (int *)FUN_0c3a094c(param_2);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_0c283770();
    }
    if (piVar2[1] != 0) {
      FUN_0ca57f88();
    }
  }
  puVar5 = puRam20133f48;
  cVar18 = SCARRY4((int)auStack_10,4);
  cVar17 = (int)&stack0xfffffff4 < 0;
  uVar12 = 0x20133f48;
  if (piVar2 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)auStack_10;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar19 >> 0x20);
    puVar7 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar13 = &uStack_28;
    piVar4 = (int *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar2;
    if ((puVar7[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        piVar2 = (int *)puVar7[3];
        puVar5 = (uint *)piVar2[2];
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        piVar2 = (int *)piVar2[1];
        if (piVar4 < (int *)((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar2 = (int *)puVar5[2];
        if (piVar2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(int **)(iVar6 + 0xc) = piVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar2[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)piVar2[1] < 4) goto LAB_0ca56e04;
        piVar2 = (int *)(piVar2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)piVar2,(int)piVar4);
        if (piVar4 <= piVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      puVar7 = (uint *)uVar19;
      *(undefined4 *)((int)puVar3 + -4) = uVar15;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(int **)((int)puVar3 + -0x14) = piVar2;
      puVar13 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar15 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
      piVar4 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar17 = SBORROW4((int)piVar4,(int)*(int **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (piVar4 == *(int **)((int)puVar3 + -0x50)) {
        uVar12 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar7 = *(uint *)((int)puVar3 + -0x50);
        puVar7[1] = uVar12;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar12 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar7[4] = *(uint *)((int)puVar3 + -0x40);
        puVar7[5] = uVar12;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      piVar2 = (int *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,piVar2);
      uVar8 = piVar2[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      piVar2[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      piVar4 = piVar2 + -2;
      puVar5[7] = puVar5[7] - uVar8;
      puVar3 = (uint *)((int)piVar4 + uVar8);
      uVar12 = puVar3[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar12;
        piVar2[-1] = piVar2[-1] & 3U | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if (piVar2[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - piVar2[-2]);
        uVar12 = piVar4[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar2[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = piVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = piVar4[2];
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xc) = piVar4[3];
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = piVar4[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar10 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar5;
      uVar19 = CONCAT44(iVar6 + (int)puVar5,piVar4);
      uVar14 = iVar6 + (int)puVar5;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(int **)(uVar14 + 8) = piVar4;
          piVar4[2] = uVar8;
          piVar4[3] = uVar14;
          *(int **)(uVar8 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar14 = uVar8;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar8 + 8) = piVar4;
    piVar4[2] = uVar12;
    piVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      iVar6 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


