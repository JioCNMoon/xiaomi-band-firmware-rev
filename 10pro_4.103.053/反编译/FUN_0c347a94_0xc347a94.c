// FUN_0c347a94 @ 0xc347a94  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c347a94(uint *param_1,undefined1 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  uint uVar15;
  int *piVar16;
  undefined2 *unaff_r5;
  uint *unaff_r6;
  undefined2 **ppuVar17;
  undefined2 **ppuVar18;
  uint uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int *piStack_34;
  uint *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined2 *puStack_20;
  
  puVar2 = (undefined2 *)FUN_0ca57fd4(3);
  puVar3 = (undefined2 *)*param_1;
  *puVar2 = 0x102;
  *(undefined1 *)(puVar2 + 1) = param_2;
  if (puVar3 == (undefined2 *)0x0) {
    puVar4 = (uint *)FUN_0ca3dfe4(0x2cbfa35c,0x84,0);
  }
  else {
    puVar4 = (uint *)FUN_0ca57fd4(0xc);
    unaff_r5 = puVar2;
    if (puVar4 != (uint *)0x0) {
      puVar11 = *(undefined4 **)(puVar3 + 2);
      *puVar4 = (uint)puVar3;
      puVar4[1] = (uint)puVar11;
      puVar4[2] = (uint)puVar2;
      *puVar11 = puVar4;
      *(uint **)(puVar3 + 2) = puVar4;
      *(int *)(puVar3 + 4) = *(int *)(puVar3 + 4) + 1;
      return puVar4;
    }
  }
  uVar22 = FUN_0ca3dfe4(0x2cbfa35c,0x86,puVar4);
  piVar16 = (int *)((ulonglong)uVar22 >> 0x20);
  iVar6 = (int)uVar22;
  puStack_20 = (undefined2 *)&UNK_0c348148;
  piVar9 = (int *)piVar16[1];
  *(int **)(*piVar16 + 4) = piVar9;
  *piVar9 = *piVar16;
  *piVar16 = 0;
  piVar16[1] = 0;
  cVar21 = SBORROW4(*(int *)(iVar6 + 8),1);
  iVar12 = *(int *)(iVar6 + 8) + -1;
  cVar20 = iVar12 < 0;
  *(int *)(iVar6 + 8) = iVar12;
  if (*(code **)(iVar6 + 0xc) != (code *)0x0) {
    (**(code **)(iVar6 + 0xc))(piVar16[2]);
  }
  puVar4 = puRam20133f48;
  uVar15 = 0x20133f48;
  if (piVar16 == (int *)0x0) {
    return puRam20133f48;
  }
  ppuVar18 = &puStack_20;
  puStack_20 = puVar3;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    puVar2 = (undefined2 *)0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar5 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_30 = puVar4;
    ppuVar17 = (undefined2 **)&uStack_38;
    piVar9 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_38 = uVar15;
    piStack_34 = piVar16;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar9) {
        piVar16 = (int *)puVar5[3];
        puVar4 = (uint *)piVar16[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        piVar16 = (int *)piVar16[1];
        if (piVar9 < (int *)((uint)piVar16 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar16 = (int *)puVar4[2];
        if (piVar16 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar9;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(int **)(iVar6 + 0xc) = piVar9;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar9) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar9;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar16[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)piVar16[1] < 4) goto LAB_0ca56e04;
        piVar16 = (int *)(piVar16[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)piVar16,(int)piVar9);
        if (piVar9 <= piVar16) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      puVar2 = (undefined2 *)0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar18 = ppuVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar5 = (uint *)uVar22;
      ppuVar18[-1] = puVar2;
      ppuVar18[-2] = (undefined2 *)ppuVar18;
      ppuVar18[-3] = (undefined2 *)unaff_r6;
      ppuVar18[-4] = (undefined2 *)puVar4;
      ppuVar18[-5] = (undefined2 *)piVar16;
      ppuVar17 = ppuVar18 + -0x14;
      ppuVar18[-0x13] = (undefined2 *)0x0;
      ppuVar18[-0x12] = (undefined2 *)0x0;
      ppuVar18[-0x11] = (undefined2 *)0x0;
      ppuVar18[-0x10] = (undefined2 *)0x0;
      ppuVar18[-0xf] = (undefined2 *)0x0;
      ppuVar18[-0xe] = (undefined2 *)0x0;
      ppuVar18[-0x14] = (undefined2 *)0x0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,ppuVar18 + -0x14);
      iVar12 = *(int *)(iVar6 + 0x14);
      ppuVar18[-0x10] = ppuVar18[-0x10] + 0xb8;
      iVar13 = *(int *)(iVar6 + 0x18);
      uVar8 = *(undefined4 *)(iVar6 + 0x164);
      ppuVar18[-0x14] = (undefined2 *)(iVar12 + 0x170);
      ppuVar18[-0xe] = (undefined2 *)(iVar13 + 0x170);
      FUN_0ca56148(ppuVar18 + -0xd,uVar8);
      piVar9 = (int *)((int)ppuVar18[-0x10] + (int)ppuVar18[-0xf]);
      cVar20 = SBORROW4((int)piVar9,(int)ppuVar18[-0x14]);
      ppuVar18[-0x10] = (undefined2 *)((int)ppuVar18[-0x10] - (int)ppuVar18[-8]);
      ppuVar18[-0xf] = (undefined2 *)((int)ppuVar18[-8] + (int)ppuVar18[-0xf]);
      if (piVar9 == (int *)ppuVar18[-0x14]) {
        puVar2 = ppuVar18[-0x13];
        puVar3 = ppuVar18[-0x12];
        puVar14 = ppuVar18[-0x11];
        *puVar5 = (uint)ppuVar18[-0x14];
        puVar5[1] = (uint)puVar2;
        puVar5[2] = (uint)puVar3;
        puVar5[3] = (uint)puVar14;
        puVar2 = ppuVar18[-0xf];
        puVar3 = ppuVar18[-0xe];
        puVar5[4] = (uint)ppuVar18[-0x10];
        puVar5[5] = (uint)puVar2;
        puVar5[6] = (uint)puVar3;
        return puVar5;
      }
      puVar2 = (undefined2 *)0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      piVar16 = (int *)0x0;
      if (cVar20 == '\0') {
        ppuVar18[-0x15] = puVar2;
        ppuVar18[-0x16] = (undefined2 *)(ppuVar18 + -0x14);
        ppuVar18[-0x17] = (undefined2 *)0x0;
        FUN_0ca5553c(uVar8,ppuVar18 + -0x1f);
        ppuVar18[-0x22] = ppuVar18[-0x1b];
        ppuVar18[-0x23] = ppuVar18[-0x1e];
        ppuVar18[-0x24] = ppuVar18[-0x1d];
        ppuVar18[-0x25] = ppuVar18[-0x1f];
        ppuVar18[-0x26] = ppuVar18[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  puStack_20 = unaff_r5;
  if ((puVar4[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar7 = 0;
      piVar9 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,piVar16);
      uVar7 = piVar16[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar16,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,piStack_34,puStack_30,in_stack_ffffffd4);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      piVar16[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar9 = piVar16 + -2;
      puVar4[7] = puVar4[7] - uVar7;
      puVar5 = (uint *)((int)piVar9 + uVar7);
      uVar15 = puVar5[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar7;
        puVar5[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar19 = puVar5[2];
        *(uint *)(uVar10 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + uVar15;
        piVar16[-1] = piVar16[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar5 = unaff_r6;
      }
      if (piVar16[-1] << 0x1e < 0) {
        piVar9 = (int *)((int)piVar9 - piVar16[-2]);
        uVar15 = piVar9[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar16[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar9[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = piVar9[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xc) = piVar9[3];
        }
        uVar7 = uVar7 + (uVar15 & 0xfffffffc);
        piVar9[1] = piVar9[1] & 3U | uVar7;
        *puVar5 = uVar7;
      }
      uVar7 = piVar9[1];
      uVar10 = uVar7 & 0xfffffffc;
      uVar15 = uVar7;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar7 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar6 = iVar12 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar12 = 0x120;
      }
      uVar15 = iVar12 + (int)puVar4;
      uVar22 = CONCAT44(iVar6 + (int)puVar4,piVar9);
      uVar19 = iVar6 + (int)puVar4;
      uVar1 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar15 = *(uint *)(uVar7 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar10 <= uVar15)) {
          *(int **)(uVar19 + 8) = piVar9;
          piVar9[2] = uVar7;
          piVar9[3] = uVar19;
          *(int **)(uVar7 + 0xc) = piVar9;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar7 + 8);
        uVar19 = uVar7;
        uVar1 = uVar15;
      } while (uVar15 != 0);
    }
    *(int **)(uVar7 + 8) = piVar9;
    piVar9[2] = uVar15;
    piVar9[3] = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar22;
      *(int *)(uVar15 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar5;
}


