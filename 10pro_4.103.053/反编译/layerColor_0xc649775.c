// layerColor @ 0xc649775  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c6497f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c649884: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f5894: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f58d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64983a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f58d4) */
/* WARNING: Removing unreachable block (ram,0x0c5f5898) */
/* WARNING: Removing unreachable block (ram,0x0c649888) */
/* WARNING: Removing unreachable block (ram,0x0c6497f8) */
/* WARNING: Removing unreachable block (ram,0x0c64983e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * layerColor(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  uint *puVar10;
  uint *unaff_r4;
  uint *puVar11;
  code *unaff_r5;
  int iVar12;
  uint *unaff_r6;
  code **ppcVar13;
  code **unaff_r7;
  undefined4 uVar14;
  int *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  code **ppcVar15;
  undefined4 unaff_lr;
  undefined4 uVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  int *piVar22;
  int *piVar21;
  undefined8 uVar23;
  undefined1 auStack_42 [34];
  code *apcStack_20 [2];
  
  ppcVar13 = apcStack_20 + 2;
  ppcVar15 = apcStack_20;
  func_0x0c54c618(_DAT_0c6498e0,0);
  func_0x0ca28f60(_DAT_0c6498e8,_DAT_0c6498e4);
  puVar2 = (uint *)func_0x0ca57fd4(0x40);
  if (puVar2 == (uint *)0x0) {
    apcStack_20[0] = _DAT_0c649904;
    func_0x0ca4ef40(6,0,_DAT_0c64991c,_DAT_0c649908);
  }
  else {
    iVar3 = func_0x0c27e734(*_DAT_0c6498ec,puVar2,_DAT_0c6498f4,_DAT_0c6498f0);
    pcVar4 = _DAT_0c649904;
    cVar19 = '\0';
    if (iVar3 != 0) {
      cVar18 = '\0';
      apcStack_20[0] = _DAT_0c649904;
      func_0x0ca4ef40(6,0,_DAT_0c64990c,_DAT_0c649908);
      uVar16 = 0xc64983f;
      puVar11 = puVar2;
      goto SUB_0ca56d98;
    }
  }
  iVar3 = func_0x0ca3e3b0(_DAT_0c6498e8);
  piVar22 = _DAT_0c649920;
  if (iVar3 == 0) {
    func_0x0ca27f7c(_DAT_0c6498e8,0x1ff);
    puVar11 = (uint *)*piVar22;
    if (puVar11 == (uint *)0x0) goto LAB_0c64985e;
LAB_0c6497c6:
    puVar2 = (uint *)0x0;
    *(undefined1 *)(puVar11 + 0xf) = 0;
    pcVar4 = (code *)func_0x0ca57fd4(0x40);
    if (pcVar4 == (code *)0x0) goto LAB_0c6498b2;
    uVar5 = func_0x0ca4e878(_DAT_0c6498f8);
    *(uint *)pcVar4 = uVar5;
    unaff_r6 = puVar2;
    if ((char)puVar11[0xd] == '\x03') {
      cVar19 = SBORROW4(puVar11[0xe],100);
      if (puVar11[0xe] != 100) {
        puVar11[0xe] = 100;
        func_0x0c5f5820(puVar11,2,0);
      }
LAB_0c649812:
      iVar3 = func_0x0c27e734(*_DAT_0c6498ec,pcVar4,_DAT_0c649900,_DAT_0c6498fc);
      if (iVar3 == 0) {
        return (uint *)0x0;
      }
      cVar18 = '\0';
      apcStack_20[0] = _DAT_0c649910;
      func_0x0ca4ef40(6,0,_DAT_0c649914,_DAT_0c649908);
      uVar16 = 0xc649889;
      puVar2 = (uint *)*(uint *)pcVar4;
      ppcVar15 = apcStack_20;
      goto SUB_0ca56d98;
    }
    *(undefined1 *)(puVar11 + 0xd) = 3;
    unaff_lr = 0xc6497f9;
    unaff_r4 = puVar11;
    unaff_r7 = ppcVar13;
    unaff_r8 = piVar22;
    register0x00000054 = (BADSPACEBASE *)apcStack_20;
  }
  else {
    func_0x0ca3e3ec();
    puVar11 = (uint *)*piVar22;
    if (puVar11 != (uint *)0x0) goto LAB_0c6497c6;
LAB_0c64985e:
    cVar19 = '\0';
    pcVar4 = (code *)func_0x0ca57fd4(0x40);
    if (pcVar4 != (code *)0x0) {
      uVar5 = func_0x0ca4e878(_DAT_0c6498f8);
      *(uint *)pcVar4 = uVar5;
      goto LAB_0c649812;
    }
LAB_0c6498b2:
    apcStack_20[0] = _DAT_0c649910;
    func_0x0ca4ef40(6,0,_DAT_0c649918,_DAT_0c649908);
    puVar11 = (uint *)*piVar22;
    if ((puVar11 == (uint *)0x0) || ((char)puVar11[0xd] == '\x04')) {
      return puVar11;
    }
    *(undefined1 *)(puVar11 + 0xd) = 4;
    pcVar4 = unaff_r5;
  }
  if (puVar11 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r8;
  *(code ***)((int)register0x00000054 + -0x14) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0x18) = unaff_r6;
  *(code **)((int)register0x00000054 + -0x1c) = pcVar4;
  *(uint **)((int)register0x00000054 + -0x20) = unaff_r4;
  ppcVar15 = (code **)((int)register0x00000054 + -0x20);
  ppcVar13 = (code **)((int)register0x00000054 + -0x20);
  uVar5 = puVar11[5];
  puVar11[5] = uVar5 + 1;
  unaff_r6 = puVar11 + 3;
  puVar7 = (uint *)*unaff_r6;
  puVar2 = puVar11;
  puVar10 = (uint *)*puVar7;
  if (puVar7 != unaff_r6) {
    do {
      pcVar4 = (code *)(uint)(byte)puVar7[4];
      if ((pcVar4 == (code *)0x0) && (pcVar4 = (code *)puVar7[2], pcVar4 != (code *)0x0)) {
        puVar2 = (uint *)(*pcVar4)(1,0,puVar7[3]);
      }
      bVar20 = puVar10 != unaff_r6;
      puVar7 = puVar10;
      puVar10 = (uint *)*puVar10;
    } while (bVar20);
    uVar5 = puVar11[5] - 1;
  }
  puVar11[5] = uVar5;
  if ((int)uVar5 < 1) {
    if ((char)puVar11[6] != '\0') {
      puVar2 = (uint *)puVar11[3];
      puVar7 = (uint *)*puVar2;
      if (puVar2 != unaff_r6) {
        while( true ) {
          cVar18 = '\0';
          cVar19 = '\0';
          if ((char)puVar2[4] != '\0') break;
          if (puVar7 == unaff_r6) goto LAB_0c5f58da;
          puVar2 = puVar7;
          puVar7 = (uint *)*puVar7;
        }
        puVar11 = (uint *)puVar2[1];
        puVar7[1] = (uint)puVar11;
        *puVar11 = *puVar2;
        uVar16 = 0xc5f58d5;
        puVar11 = puVar7;
        goto SUB_0ca56d98;
      }
LAB_0c5f58da:
      *(undefined1 *)(puVar11 + 6) = 0;
    }
    if (*(char *)((int)puVar11 + 0x19) != '\0') {
      if ((code *)puVar11[2] != (code *)0x0) {
        (*(code *)puVar11[2])(puVar11);
      }
      puVar2 = (uint *)puVar11[3];
      cVar19 = SBORROW4((int)puVar2,(int)unaff_r6);
      cVar18 = (int)puVar2 - (int)unaff_r6 < 0;
      puVar7 = (uint *)*puVar2;
      if (puVar2 == unaff_r6) {
        pcVar4 = *(code **)((int)register0x00000054 + -0x1c);
        unaff_r6 = *(uint **)((int)register0x00000054 + -0x18);
        ppcVar13 = *(code ***)((int)register0x00000054 + -0x14);
        uVar16 = *(undefined4 *)((int)register0x00000054 + -4);
        puVar2 = puVar11;
        puVar11 = *(uint **)((int)register0x00000054 + -0x20);
        ppcVar15 = (code **)register0x00000054;
      }
      else {
        puVar11 = (uint *)puVar2[1];
        puVar7[1] = (uint)puVar11;
        *puVar11 = *puVar2;
        uVar16 = 0xc5f5899;
        puVar11 = puVar7;
        ppcVar13 = (code **)((int)register0x00000054 + -0x20);
        ppcVar15 = (code **)((int)register0x00000054 + -0x20);
      }
SUB_0ca56d98:
      *(undefined4 *)((int)ppcVar15 + -4) = ppcVar13;
      puVar7 = (uint *)*_DAT_0ca57f9c;
      uVar14 = *(undefined4 *)((int)ppcVar15 + -4);
      if (puVar2 == (uint *)0x0) {
        return puVar7;
      }
      *(undefined4 *)((int)ppcVar15 + -4) = uVar16;
      *(undefined4 *)((int)ppcVar15 + -8) = uVar14;
      piVar21 = (int *)((int)ppcVar15 + -0xc);
      *piVar21 = (int)pcVar4;
      piVar22 = (int *)((int)ppcVar15 + -0x10);
      *piVar22 = (int)puVar11;
      iVar3 = func_0x0ca57a5c();
      if (iVar3 == 0) {
        iVar12 = 0xca56dc5;
        uVar23 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        puVar11 = (uint *)uVar23;
        if (cVar18 != cVar19) {
          *(char *)((int)ppcVar15 + -2) = (char)uVar23;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)((int)ppcVar15 + -0x14) = 0xca56dc5;
        *(int **)((int)ppcVar15 + -0x18) = piVar22;
        *(uint **)((int)ppcVar15 + -0x1c) = unaff_r6;
        *(uint **)((int)ppcVar15 + -0x20) = puVar7;
        *(uint **)((int)ppcVar15 + -0x24) = puVar2;
        piVar21 = (int *)((int)ppcVar15 + -0x28);
        *piVar21 = extraout_r3_01;
        uVar5 = puVar11[1] & 0xfffffffc;
        if ((puVar11[1] & 1) == 0) {
          if (0xf < uVar5) {
            puVar2 = (uint *)puVar11[3];
            puVar7 = *(uint **)((int)puVar2 + 8);
            if (puVar7 != puVar11) goto LAB_0ca56e2e;
            puVar2 = *(uint **)((int)puVar2 + 4);
            if (uVar5 < ((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (uint *)puVar7[2];
            if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar23 >> 0x20);
            *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar5;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar2 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar2) {
              *(uint *)(iVar3 + 0xc) = uVar5;
            }
            return puVar2;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar5) {
          puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar2;
          *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar5;
          return puVar2;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar5 = extraout_r3_02;
LAB_0ca56e3e:
          unaff_r6 = *(uint **)((int)puVar2 + 0xc);
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar7);
          if (unaff_r6 == puVar7) {
            if (*(uint *)((int)puVar2 + 4) < 4) goto LAB_0ca56e04;
            puVar2 = (uint *)(*(uint *)((int)puVar2 + 4) & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar2,uVar5);
            if (uVar5 <= puVar2) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          iVar12 = 0xca56e63;
          uVar23 = func_0x0ca3dfe4(0x2ccfdb94);
          piVar22 = piVar21;
          if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar23 >> 0x20);
          puVar11 = (uint *)uVar23;
          piVar22[-1] = iVar12;
          piVar22[-2] = (int)piVar22;
          piVar22[-3] = (int)unaff_r6;
          piVar22[-4] = (int)puVar7;
          piVar22[-5] = (int)puVar2;
          puVar2 = (uint *)0x0;
          piVar21 = piVar22 + -0x14;
          piVar22[-0x13] = 0;
          piVar22[-0x12] = 0;
          piVar22[-0x11] = 0;
          piVar22[-0x10] = 0;
          piVar22[-0xf] = 0;
          piVar22[-0xe] = 0;
          piVar22[-0x14] = 0;
          func_0x0ca56f38(iVar3);
          func_0x0ca572b0(iVar3,0xca56dc9,piVar22 + -0x14);
          iVar12 = *(int *)(iVar3 + 0x14);
          piVar22[-0x10] = piVar22[-0x10] + 0x170;
          iVar9 = *(int *)(iVar3 + 0x18);
          uVar16 = *(undefined4 *)(iVar3 + 0x164);
          piVar22[-0x14] = iVar12 + 0x170;
          piVar22[-0xe] = iVar9 + 0x170;
          func_0x0ca56148(piVar22 + -0xd,uVar16);
          iVar3 = piVar22[-0x10] + piVar22[-0xf];
          cVar19 = SBORROW4(iVar3,piVar22[-0x14]);
          piVar22[-0x10] = piVar22[-0x10] - piVar22[-8];
          piVar22[-0xf] = piVar22[-8] + piVar22[-0xf];
          if (iVar3 == piVar22[-0x14]) {
            uVar5 = piVar22[-0x13];
            uVar8 = piVar22[-0x12];
            uVar17 = piVar22[-0x11];
            *puVar11 = piVar22[-0x14];
            puVar11[1] = uVar5;
            puVar11[2] = uVar8;
            puVar11[3] = uVar17;
            uVar5 = piVar22[-0xf];
            uVar8 = piVar22[-0xe];
            puVar11[4] = piVar22[-0x10];
            puVar11[5] = uVar5;
            puVar11[6] = uVar8;
            return puVar11;
          }
          uVar16 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar7 = (uint *)0x0;
          if (cVar19 == '\0') {
            piVar22[-0x15] = 0xca56ef3;
            piVar22[-0x16] = (int)(piVar22 + -0x14);
            piVar22[-0x17] = 0;
            func_0x0ca5553c(uVar16,piVar22 + -0x1f);
            piVar22[-0x22] = piVar22[-0x1b];
            piVar22[-0x23] = piVar22[-0x1e];
            piVar22[-0x24] = piVar22[-0x1d];
            piVar22[-0x25] = piVar22[-0x1f];
            piVar22[-0x26] = piVar22[-0x1c];
            puVar2 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar2;
          }
        } while( true );
      }
      iVar3 = *piVar22;
      iVar12 = *piVar21;
      *(undefined4 *)((int)ppcVar15 + -4) = *(undefined4 *)((int)ppcVar15 + -4);
      *(undefined4 *)((int)ppcVar15 + -8) = *(undefined4 *)((int)ppcVar15 + -8);
      *piVar21 = (int)unaff_r6;
      *(int *)((int)ppcVar15 + -0x10) = iVar12;
      *(int *)((int)ppcVar15 + -0x14) = iVar3;
      puVar1 = (undefined4 *)((int)ppcVar15 + -0x38);
      if ((puVar7[0x59] == 0) || (puVar11 = (uint *)func_0x0ca55ee0(), (int)puVar11 < 0)) {
        iVar3 = func_0x0ca42594(puVar7);
        if (iVar3 < 0) {
          iVar12 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar3 = extraout_r2;
          uVar16 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar3 + 8) = iVar12;
          *(undefined4 *)(iVar12 + 8) = uVar16;
          *(int *)(iVar12 + 0xc) = iVar3;
        }
        else {
          func_0x0ca5690c(puVar7,puVar2);
          uVar5 = puVar2[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(puVar1,0,0x20);
            func_0x0c9e8620(0,puVar1,8,0);
            *(uint **)((int)ppcVar15 + -0x60) = puVar2;
            *(undefined4 *)((int)ppcVar15 + -0x40) = *(undefined4 *)((int)ppcVar15 + -0x1c);
            *(undefined4 *)((int)ppcVar15 + -0x44) = *(undefined4 *)((int)ppcVar15 + -0x20);
            *(undefined4 *)((int)ppcVar15 + -0x48) = *(undefined4 *)((int)ppcVar15 + -0x24);
            *(undefined4 *)((int)ppcVar15 + -0x4c) = *(undefined4 *)((int)ppcVar15 + -0x28);
            *(undefined4 *)((int)ppcVar15 + -0x50) = *(undefined4 *)((int)ppcVar15 + -0x2c);
            *(undefined4 *)((int)ppcVar15 + -0x54) = *(undefined4 *)((int)ppcVar15 + -0x30);
            *(undefined4 *)((int)ppcVar15 + -0x58) = *(undefined4 *)((int)ppcVar15 + -0x34);
            *(undefined4 *)((int)ppcVar15 + -0x5c) = *puVar1;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar3 = func_0x0ca42720(puVar7);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar2;
          }
          puVar2[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          iVar12 = (int)(puVar2 + -2);
          puVar7[7] = puVar7[7] - uVar5;
          puVar11 = (uint *)(iVar12 + uVar5);
          uVar8 = puVar11[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar11 = uVar5;
            puVar11[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar11 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar11 + uVar8) != uVar8) goto LAB_0ca56cd8;
            if (puVar11[3] == 0) goto LAB_0ca56d04;
            uVar17 = puVar11[2];
            *(uint *)(puVar11[3] + 8) = uVar17;
            if (uVar17 != 0) {
              *(uint *)(uVar17 + 0xc) = puVar11[3];
            }
            uVar5 = uVar5 + uVar8;
            puVar2[-1] = puVar2[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar11 = unaff_r6;
          }
          if ((int)(puVar2[-1] << 0x1e) < 0) {
            iVar12 = iVar12 - puVar2[-2];
            unaff_r6 = (uint *)(*(uint *)(iVar12 + 4) << 0x1f);
            uVar8 = *(uint *)(iVar12 + 4) & 0xfffffffc;
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar2[-2] != uVar8) goto LAB_0ca56ce2;
            if (*(int *)(iVar12 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar3 = *(int *)(iVar12 + 8);
            *(int *)(*(int *)(iVar12 + 0xc) + 8) = iVar3;
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
            }
            uVar5 = uVar5 + uVar8;
            *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar5;
            *puVar11 = uVar5;
          }
          uVar5 = *(uint *)(iVar12 + 4);
          uVar8 = uVar5 & 0xfffffffc;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar3 = iVar9 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar9 = 0x120;
          }
          iVar9 = iVar9 + (int)puVar7;
          uVar23 = CONCAT44(iVar3 + (int)puVar7,iVar12);
          iVar6 = iVar3 + (int)puVar7;
          iVar3 = *(int *)(iVar9 + 0x34);
          if (*(int *)(iVar9 + 0x34) == 0) {
            uVar16 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar3 + 4) != 0 && ((*(uint *)(iVar3 + 4) & 0xfffffffc) < uVar8))) {
            uVar16 = 0;
            if (*(int *)(iVar3 + 8) == 0) goto LAB_0ca56ca6;
            iVar6 = iVar3;
            iVar3 = *(int *)(iVar3 + 8);
          }
          *(int *)(iVar6 + 8) = iVar12;
          *(int *)(iVar12 + 8) = iVar3;
          *(int *)(iVar12 + 0xc) = iVar6;
          *(int *)(iVar3 + 0xc) = iVar12;
        }
        while (puVar11 = (uint *)func_0x0ca42720(puVar7), (int)puVar11 < 0) {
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
          uVar23 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar16 = extraout_r2_00;
          iVar9 = extraout_r3_00;
LAB_0ca56d14:
          iVar3 = (int)uVar23;
          *(int *)(iVar9 + 0x34) = iVar3;
          *(undefined4 *)(iVar3 + 8) = uVar16;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar11;
    }
  }
  return puVar2;
}


