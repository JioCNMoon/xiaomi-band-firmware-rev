// wrist_time_sec @ 0xc715ccd  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c715d10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715db6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715dc6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715dd4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715e20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715ee2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715ece: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715e70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715e80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c715e8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c715ed2) */
/* WARNING: Removing unreachable block (ram,0x0c715ee6) */
/* WARNING: Removing unreachable block (ram,0x0c715e24) */
/* WARNING: Removing unreachable block (ram,0x0c715d14) */
/* WARNING: Removing unreachable block (ram,0x0c715e2c) */
/* WARNING: Removing unreachable block (ram,0x0c715d1a) */
/* WARNING: Removing unreachable block (ram,0x0c715d26) */
/* WARNING: Removing unreachable block (ram,0x0c715d66) */
/* WARNING: Removing unreachable block (ram,0x0c715ef4) */
/* WARNING: Removing unreachable block (ram,0x0c715d7c) */
/* WARNING: Removing unreachable block (ram,0x0c715e9c) */
/* WARNING: Removing unreachable block (ram,0x0c715d88) */
/* WARNING: Removing unreachable block (ram,0x0c715ee8) */
/* WARNING: Removing unreachable block (ram,0x0c715d96) */
/* WARNING: Removing unreachable block (ram,0x0c715d9a) */
/* WARNING: Removing unreachable block (ram,0x0c715d9c) */
/* WARNING: Removing unreachable block (ram,0x0c715dd8) */
/* WARNING: Removing unreachable block (ram,0x0c715da6) */
/* WARNING: Removing unreachable block (ram,0x0c715e58) */
/* WARNING: Removing unreachable block (ram,0x0c715e74) */
/* WARNING: Removing unreachable block (ram,0x0c715e78) */
/* WARNING: Removing unreachable block (ram,0x0c715e7c) */
/* WARNING: Removing unreachable block (ram,0x0c715e84) */
/* WARNING: Removing unreachable block (ram,0x0c715e88) */
/* WARNING: Removing unreachable block (ram,0x0c715e8c) */
/* WARNING: Removing unreachable block (ram,0x0c715e80) */
/* WARNING: Removing unreachable block (ram,0x0c715e70) */
/* WARNING: Removing unreachable block (ram,0x0c715db2) */
/* WARNING: Removing unreachable block (ram,0x0c715dba) */
/* WARNING: Removing unreachable block (ram,0x0c715dbe) */
/* WARNING: Removing unreachable block (ram,0x0c715dc2) */
/* WARNING: Removing unreachable block (ram,0x0c715dca) */
/* WARNING: Removing unreachable block (ram,0x0c715dce) */
/* WARNING: Removing unreachable block (ram,0x0c715dd2) */
/* WARNING: Removing unreachable block (ram,0x0c715dc6) */
/* WARNING: Removing unreachable block (ram,0x0c715db6) */
/* WARNING: Removing unreachable block (ram,0x0c715d2c) */
/* WARNING: Removing unreachable block (ram,0x0c715d42) */
/* WARNING: Removing unreachable block (ram,0x0c715e92) */
/* WARNING: Removing unreachable block (ram,0x0c715de0) */
/* WARNING: Removing unreachable block (ram,0x0c715ed4) */
/* WARNING: Removing unreachable block (ram,0x0c715ea6) */
/* WARNING: Removing unreachable block (ram,0x0c715dec) */
/* WARNING: Removing unreachable block (ram,0x0c715ebc) */
/* WARNING: Removing unreachable block (ram,0x0c715e00) */
/* WARNING: Removing unreachable block (ram,0x0c715ee0) */
/* WARNING: Removing unreachable block (ram,0x0c715e16) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * wrist_time_sec(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  int *piVar10;
  uint *unaff_r6;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  uint *puStack_148;
  undefined4 in_stack_fffffebc;
  undefined4 uStack_138;
  undefined1 auStack_120 [256];
  
  piVar10 = *(int **)(param_1 + 8);
  if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
    puVar5 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c715f1c,_DAT_0c715f14);
    return puVar5;
  }
  func_0x0c596e18(auStack_120,0,0x100);
  func_0x0ca46938(auStack_120,0x100,_DAT_0c715f08,*piVar10);
  uVar1 = func_0x0c8fd2c8(auStack_120);
  cVar16 = (int)uVar1 < 0;
  cVar15 = '\0';
  if (uVar1 == 0) {
    puVar5 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c715f30,_DAT_0c715f14);
    return puVar5;
  }
  uStack_138 = func_0x0c1ff578();
  puVar5 = (uint *)*_DAT_0ca57f9c;
  if (uVar1 == 0) {
    return puVar5;
  }
  puVar12 = &uStack_138;
  iVar4 = func_0x0ca57a5c();
  if (iVar4 == 0) {
    uVar14 = 0xca56dc5;
    uVar17 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
    puVar2 = (uint *)uVar17;
    if (cVar16 != cVar15) goto code_r0x0ca56e66;
    puVar11 = &uStack_150;
    uVar6 = puVar2[1] & 0xfffffffc;
    uStack_14c = uVar1;
    puStack_148 = puVar5;
    if ((puVar2[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar1 = puVar2[3];
        puVar5 = *(uint **)(uVar1 + 8);
        if (puVar5 != puVar2) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar5[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar5;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar5;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar5;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar6 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar1,uVar6);
        if (uVar6 <= uVar1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar14 = 0xca56e63;
      uVar17 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar12 = puVar11;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar17 >> 0x20);
      puVar2 = (uint *)uVar17;
      puVar12[-1] = uVar14;
      puVar12[-2] = puVar12;
      puVar12[-3] = unaff_r6;
      puVar12[-4] = puVar5;
      puVar12[-5] = uVar1;
      puVar11 = puVar12 + -0x14;
      puVar12[-0x13] = 0;
      puVar12[-0x12] = 0;
      puVar12[-0x11] = 0;
      puVar12[-0x10] = 0;
      puVar12[-0xf] = 0;
      puVar12[-0xe] = 0;
      puVar12[-0x14] = 0;
      func_0x0ca56f38(iVar4);
      func_0x0ca572b0(iVar4,0xca56dc9,puVar12 + -0x14);
      iVar3 = *(int *)(iVar4 + 0x14);
      puVar12[-0x10] = puVar12[-0x10] + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar14 = *(undefined4 *)(iVar4 + 0x164);
      puVar12[-0x14] = iVar3 + 0x170;
      puVar12[-0xe] = iVar9 + 0x170;
      func_0x0ca56148(puVar12 + -0xd,uVar14);
      iVar4 = puVar12[-0x10] + puVar12[-0xf];
      cVar16 = SBORROW4(iVar4,puVar12[-0x14]);
      puVar12[-0x10] = puVar12[-0x10] - puVar12[-8];
      puVar12[-0xf] = puVar12[-8] + puVar12[-0xf];
      if (iVar4 == puVar12[-0x14]) {
        uVar1 = puVar12[-0x13];
        uVar6 = puVar12[-0x12];
        uVar8 = puVar12[-0x11];
        *puVar2 = puVar12[-0x14];
        puVar2[1] = uVar1;
        puVar2[2] = uVar6;
        puVar2[3] = uVar8;
        uVar1 = puVar12[-0xf];
        uVar6 = puVar12[-0xe];
        puVar2[4] = puVar12[-0x10];
        puVar2[5] = uVar1;
        puVar2[6] = uVar6;
        return puVar2;
      }
      uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      uVar1 = 0;
      puVar5 = (uint *)0x0;
      if (cVar16 == '\0') {
        puVar12[-0x15] = 0xca56ef3;
        puVar12[-0x16] = puVar12 + -0x14;
        puVar12[-0x17] = 0;
        func_0x0ca5553c(uVar14,puVar12 + -0x1f);
        puVar12[-0x22] = puVar12[-0x1b];
        puVar12[-0x23] = puVar12[-0x1e];
        puVar12[-0x24] = puVar12[-0x1d];
        puVar12[-0x25] = puVar12[-0x1f];
        puVar12[-0x26] = puVar12[-0x1c];
        puVar5 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar2 = (uint *)func_0x0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = func_0x0ca42594(puVar5);
    if (iVar4 < 0) {
      iVar3 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar4 = extraout_r2;
      uVar14 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar4 + 8) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar14;
      *(int *)(iVar3 + 0xc) = iVar4;
    }
    else {
      func_0x0ca5690c(puVar5,uVar1);
      uVar6 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_160,0,0x20);
        func_0x0c9e8620(0,&uStack_160,8,0);
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,uVar1,uStack_160,uStack_15c,uStack_158,
                        uStack_154,uStack_150,uStack_14c,puStack_148,in_stack_fffffebc);
        iVar4 = func_0x0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar5;
      }
      *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar3 = uVar1 - 8;
      puVar5[7] = puVar5[7] - uVar6;
      puVar2 = (uint *)(iVar3 + uVar6);
      uVar8 = puVar2[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
        if (puVar2[3] == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(puVar2[3] + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar1 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar3 + 4) << 0x1f);
        uVar8 = *(uint *)(iVar3 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != uVar8) goto LAB_0ca56ce2;
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar3 + 8);
        *(int *)(*(int *)(iVar3 + 0xc) + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar1 = *(uint *)(iVar3 + 4);
      uVar6 = uVar1 & 0xfffffffc;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar1 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      iVar9 = iVar9 + (int)puVar5;
      uVar17 = CONCAT44(iVar4 + (int)puVar5,iVar3);
      iVar7 = iVar4 + (int)puVar5;
      iVar4 = *(int *)(iVar9 + 0x34);
      if (*(int *)(iVar9 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar4 + 4) != 0 && ((*(uint *)(iVar4 + 4) & 0xfffffffc) < uVar6))) {
        uVar14 = 0;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0ca56ca6;
        iVar7 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)(iVar7 + 8) = iVar3;
      *(int *)(iVar3 + 8) = iVar4;
      *(int *)(iVar3 + 0xc) = iVar7;
      *(int *)(iVar4 + 0xc) = iVar3;
    }
    while (puVar2 = (uint *)func_0x0ca42720(puVar5), (int)puVar2 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
LAB_0ca56cce:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
      func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
      uVar17 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar14 = extraout_r2_00;
      iVar9 = extraout_r3_00;
LAB_0ca56d14:
      iVar4 = (int)uVar17;
      *(int *)(iVar9 + 0x34) = iVar4;
      *(undefined4 *)(iVar4 + 8) = uVar14;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


