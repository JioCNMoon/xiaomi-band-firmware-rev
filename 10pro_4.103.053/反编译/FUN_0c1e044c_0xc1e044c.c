// FUN_0c1e044c @ 0xc1e044c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c27e7a6) */

uint * FUN_0c1e044c(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint *unaff_r6;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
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
  undefined4 uStack_1c;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  piVar14 = (int *)*param_1;
  FUN_0c27f214();
  puVar2 = (uint *)FUN_0ca57f88(param_1);
  if (piVar14 == (int *)0x0) {
    return puVar2;
  }
  iVar9 = piVar14[0x16f];
  if (iVar9 == 0) {
    if ((*(byte *)(piVar14 + 7) < 0x80) &&
       (*(char *)((uint)(*(byte *)(piVar14 + 7) >> 4) * 8 + 0x2cd78a65) != '\0')) {
      puVar2 = (uint *)ps_record_2(1,0x40);
      if (puVar2 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2cbcdbe0,0x42f,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *puVar2 = (uint)piVar14;
      uVar3 = FUN_0c1d9534();
      *(undefined1 *)(puVar2 + 1) = 7;
      *(int *)(uVar3 + 0x10) = *(int *)(uVar3 + 0x10) + 1;
      puVar2[8] = uVar3;
      puVar2[9] = 0xc1df9f1;
      puVar2[10] = 0xc1e0361;
      uVar4 = FUN_0c27bb18();
      FUN_0c279ac8(uVar4,&UNK_0c27e06d);
      puVar2[0xd] = uVar3;
      puVar2[0xb] = (uint)&UNK_0c27de1d;
      puVar2[0xc] = (uint)&UNK_0c27e235;
      iVar9 = FUN_0c27bb18();
      FUN_0c2799f4(iVar9 + 0x38);
      iVar9 = FUN_0c27bb18();
      puVar2[0xe] = iVar9 + 0x70;
      puVar11 = *(undefined4 **)(iVar9 + 0x74);
      puVar2[0xf] = (uint)puVar11;
      *puVar11 = puVar2 + 0xe;
      *(uint **)(iVar9 + 0x74) = puVar2 + 0xe;
      iVar9 = FUN_0c27bb18();
      if (*(int *)(iVar9 + 0x54) != 0) {
        iVar9 = FUN_0c27bb18();
        FUN_0c279bdc(iVar9 + 0x20);
      }
      iVar9 = FUN_0c27bb18();
      FUN_0c279a10(iVar9 + 0x38);
      return (uint *)0x0;
    }
    FUN_0c1dfbbc(piVar14);
    FUN_0c1dfca0(piVar14,0);
    goto LAB_0c1e04c6;
  }
  if (iVar9 - 1U < 3) {
    FUN_0c1df46c(piVar14 + 0xf);
  }
  else {
    if (iVar9 == 8) {
      FUN_0c1df46c(piVar14 + 0xf);
      goto LAB_0c1e04c6;
    }
    if (iVar9 - 7U < 2) goto LAB_0c1e04c6;
  }
  if ((*(byte *)(piVar14 + 7) >> 4 != 2) || ((*(byte *)(piVar14 + 7) & 0xf) != 0xf)) {
    FUN_0c1dfca0(piVar14,2);
  }
LAB_0c1e04c6:
  cVar19 = false;
  if (0 < piVar14[0x16a]) {
    iVar9 = 0;
    piVar10 = piVar14;
    do {
      FUN_0caaf5fc(piVar10[0xca]);
      piVar10[0xca] = 0;
      iVar9 = iVar9 + 1;
      cVar19 = SBORROW4(iVar9,piVar14[0x16a]);
      piVar10 = piVar10 + 3;
    } while (iVar9 < piVar14[0x16a]);
  }
  cVar18 = '\0';
  piVar14[0x16a] = 0;
  piVar14[0x16b] = 0;
  if (piVar14[2] != 0) {
    FUN_0c278508(piVar14[2],0xc1df329);
    piVar14[2] = 0;
  }
  if (piVar14[0x16e] != 0) {
    FUN_0c278508(piVar14[0x16e],0xc1df329);
  }
  piVar10 = (int *)piVar14[1];
  *(int **)(*piVar14 + 4) = piVar10;
  *piVar10 = *piVar14;
  puVar2 = puRam20133f48;
  uVar3 = 0x20133f48;
  if (piVar14 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar4 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar15 = &uStack_28;
    piVar10 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar3;
    piStack_24 = piVar14;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar14 = (int *)puVar6[3];
        puVar2 = (uint *)piVar14[2];
        if (puVar2 != puVar6) goto LAB_0ca56e2e;
        piVar14 = (int *)piVar14[1];
        if (piVar10 < (int *)((uint)piVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar14 = (int *)puVar2[2];
        if (piVar14 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)piVar10;
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        puVar2 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar9 + 0xc) < puVar2) {
          *(int **)(iVar9 + 0xc) = piVar10;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar2 = (uint *)(*(int *)(iVar9 + 8) + 1);
      *(uint **)(iVar9 + 8) = puVar2;
      *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)piVar10;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar14[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if ((uint)piVar14[1] < 4) goto LAB_0ca56e04;
        piVar14 = (int *)(piVar14[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)piVar14,(int)piVar10);
        if (piVar10 <= piVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar4 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar15;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar5 + -4) = uVar4;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar2;
      *(int **)((int)puVar5 + -0x14) = piVar14;
      puVar15 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar12 = *(int *)(iVar9 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar9 + 0x18);
      uVar4 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar4);
      piVar10 = (int *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar19 = SBORROW4((int)piVar10,(int)*(int **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (piVar10 == *(int **)((int)puVar5 + -0x50)) {
        uVar3 = *(uint *)((int)puVar5 + -0x4c);
        uVar7 = *(uint *)((int)puVar5 + -0x48);
        uVar8 = *(uint *)((int)puVar5 + -0x44);
        *puVar6 = *(uint *)((int)puVar5 + -0x50);
        puVar6[1] = uVar3;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar3 = *(uint *)((int)puVar5 + -0x3c);
        uVar7 = *(uint *)((int)puVar5 + -0x38);
        puVar6[4] = *(uint *)((int)puVar5 + -0x40);
        puVar6[5] = uVar3;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      piVar14 = (int *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar9 = FUN_0ca42594(puVar2);
    if (iVar9 < 0) {
      uVar7 = 0;
      piVar10 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,piVar14);
      uVar7 = piVar14[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar3 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar14,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar9 = FUN_0ca42720(puVar2);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      piVar14[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar10 = piVar14 + -2;
      puVar2[7] = puVar2[7] - uVar7;
      puVar5 = (uint *)((int)piVar10 + uVar7);
      uVar3 = puVar5[1];
      if ((int)(uVar3 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar3 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar7;
        puVar5[1] = uVar3 | 2;
      }
      else {
        uVar3 = uVar3 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar3);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar3) != uVar3) goto LAB_0ca56cd8;
        uVar8 = puVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar5[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + uVar3;
        piVar14[-1] = piVar14[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar5 = unaff_r6;
      }
      if (piVar14[-1] << 0x1e < 0) {
        piVar10 = (int *)((int)piVar10 - piVar14[-2]);
        uVar3 = piVar10[1];
        unaff_r6 = (uint *)(uVar3 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar14[-2] != (uVar3 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar10[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = piVar10[2];
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 0xc) = piVar10[3];
        }
        uVar7 = uVar7 + (uVar3 & 0xfffffffc);
        piVar10[1] = piVar10[1] & 3U | uVar7;
        *puVar5 = uVar7;
      }
      uVar7 = piVar10[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar3 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar3 = uVar7 << 0x1f;
      if ((int)uVar3 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar12 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar12 = 0x120;
      }
      uVar3 = iVar12 + (int)puVar2;
      uVar20 = CONCAT44(iVar9 + (int)puVar2,piVar10);
      uVar16 = iVar9 + (int)puVar2;
      uVar1 = *(uint *)(uVar3 + 0x34);
      if (*(uint *)(uVar3 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar3 = *(uint *)(uVar7 + 4);
        if ((uVar3 == 0) || (uVar3 = uVar3 & 0xfffffffc, uVar8 <= uVar3)) {
          *(int **)(uVar16 + 8) = piVar10;
          piVar10[2] = uVar7;
          piVar10[3] = uVar16;
          *(int **)(uVar7 + 0xc) = piVar10;
          goto LAB_0ca56be2;
        }
        uVar3 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar3;
      } while (uVar3 != 0);
    }
    *(int **)(uVar7 + 8) = piVar10;
    piVar10[2] = uVar3;
    piVar10[3] = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
      iVar9 = (int)uVar20;
      *(int *)(uVar3 + 0x34) = iVar9;
      *(uint *)(iVar9 + 8) = uVar8;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar5;
}


