// snap_breath_reminder_start @ 0xc3e04bd  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c3a0736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3a0748: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3a0822: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3a0788: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3a07c4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3a078c) */
/* WARNING: Removing unreachable block (ram,0x0c3a0796) */
/* WARNING: Removing unreachable block (ram,0x0c3a0826) */
/* WARNING: Removing unreachable block (ram,0x0c3a074c) */
/* WARNING: Removing unreachable block (ram,0x0c3a073a) */
/* WARNING: Removing unreachable block (ram,0x0c3a07c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * snap_breath_reminder_start(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar9;
  uint uVar10;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int *extraout_r3_02;
  int iVar11;
  int iVar12;
  int *unaff_r4;
  int iVar13;
  undefined1 *unaff_r5;
  int *unaff_r6;
  undefined4 uVar14;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 unaff_lr;
  uint uVar18;
  char cVar19;
  char cVar20;
  int *piVar21;
  int *piVar22;
  undefined8 uVar23;
  
  piVar4 = (int *)func_0x0c3a094c(param_2);
  puVar16 = (undefined1 *)register0x00000054;
SUB_0c3a067c:
  do {
    while( true ) {
      if (piVar4 == (int *)0x0) {
        return (uint *)0x0;
      }
      *(undefined4 *)(puVar16 + -4) = unaff_lr;
      *(int *)(puVar16 + -8) = unaff_r9;
      *(int *)(puVar16 + -0xc) = unaff_r8;
      *(undefined1 **)(puVar16 + -0x10) = unaff_r7;
      *(int **)(puVar16 + -0x14) = unaff_r6;
      *(undefined1 **)(puVar16 + -0x18) = unaff_r5;
      piVar21 = (int *)(puVar16 + -0x1c);
      *piVar21 = (int)unaff_r4;
      puVar15 = puVar16 + -0x30;
      piVar22 = piVar4 + -1;
      unaff_r7 = puVar16 + -0x20;
      do {
        puVar6 = (uint *)*piVar22;
        ExclusiveAccess(piVar22);
        puVar3 = (uint *)*piVar22;
        if (puVar3 == puVar6) {
          bVar2 = (bool)hasExclusiveAccess(piVar22);
          unaff_r5 = (undefined1 *)0x1;
          if (bVar2) {
            unaff_r5 = (undefined1 *)0x0;
            *piVar22 = (int)puVar6 + -1;
          }
        }
      } while (puVar3 != puVar6 || unaff_r5 != (undefined1 *)0x0);
      if ((int)puVar6 + -1 != 0) {
        return puVar3;
      }
      cVar19 = (char)piVar4[-2];
      unaff_r6 = piVar4 + -2;
      if (cVar19 != '\x01') {
        if (cVar19 != '\0') {
          if (cVar19 != '\x02') {
            uVar9 = 0x21a;
            unaff_r7 = *(undefined1 **)(puVar16 + -0x10);
            uVar17 = *(undefined4 *)(puVar16 + -4);
            uVar14 = _DAT_0c3a085c;
            puVar15 = puVar16;
            goto SUB_0c3a0318;
          }
          func_0x0c3a8cac(piVar4);
        }
        iVar12 = *piVar21;
        iVar13 = *(int *)(puVar16 + -0x18);
        puVar3 = *(uint **)(puVar16 + -0x14);
        uVar14 = *(undefined4 *)(puVar16 + -0x10);
        uVar9 = *(undefined4 *)(puVar16 + -4);
        goto SUB_0ca56d98;
      }
      unaff_r5 = (undefined1 *)piVar4[-3];
      unaff_r6 = piVar4 + -3;
      unaff_r4 = piVar4;
      if (((uint)unaff_r5 & 3) == 0) break;
      if (unaff_r5 != (undefined1 *)0x42) goto code_r0x0c3a071c;
      (**(code **)(*piVar4 + 0xc))(piVar4);
      unaff_lr = 0xc3a074d;
      puVar16 = puVar16 + -0x30;
    }
    switch(*unaff_r5) {
    case 6:
      unaff_r9 = func_0x0c39fb98(*(undefined4 *)(unaff_r5 + 8));
      if (0 < unaff_r9) {
        unaff_r8 = 0;
        do {
          iVar12 = *(int *)(unaff_r5 + 8) + unaff_r8 * 0x10;
          pbVar7 = *(byte **)(iVar12 + 4);
          uVar8 = (uint)pbVar7 & 3;
          if (uVar8 == 0) {
            uVar8 = (uint)*pbVar7;
            if (uVar8 == 9) {
              pbVar7 = *(byte **)(pbVar7 + 8);
              uVar8 = (uint)pbVar7 & 3;
              if (uVar8 != 0) goto code_r0x0c3a07f4;
              uVar8 = (uint)*pbVar7;
              if (uVar8 == 9) {
                uVar8 = (uint)*(byte **)(pbVar7 + 8) & 3;
                if (uVar8 != 0) goto code_r0x0c3a07f4;
                uVar8 = (uint)**(byte **)(pbVar7 + 8);
              }
            }
            uVar8 = uVar8 & 3;
          }
code_r0x0c3a07f4:
          if (uVar8 == 2) goto code_r0x0c3a081e;
          unaff_r8 = unaff_r8 + 1;
          if (unaff_r9 == unaff_r8) goto LAB_0c3a071e;
        } while( true );
      }
    case 0xd:
    case 0x17:
code_r0x0c3a071c:
LAB_0c3a071e:
      iVar12 = *piVar21;
      iVar13 = *(int *)(puVar16 + -0x18);
      puVar3 = *(uint **)(puVar16 + -0x14);
      uVar14 = *(undefined4 *)(puVar16 + -0x10);
      uVar9 = *(undefined4 *)(puVar16 + -4);
SUB_0ca56d98:
      cVar19 = (int)piVar21 < 0;
      cVar20 = SCARRY4((int)unaff_r7,4);
      *(undefined4 *)(puVar16 + -4) = uVar14;
      puVar6 = (uint *)*_DAT_0ca57f9c;
      uVar14 = *(undefined4 *)(puVar16 + -4);
      if (unaff_r6 == (int *)0x0) {
        return puVar6;
      }
      *(undefined4 *)(puVar16 + -4) = uVar9;
      *(undefined4 *)(puVar16 + -8) = uVar14;
      piVar22 = (int *)(puVar16 + -0xc);
      *piVar22 = iVar13;
      piVar4 = (int *)(puVar16 + -0x10);
      *piVar4 = iVar12;
      iVar12 = func_0x0ca57a5c();
      if (iVar12 == 0) {
        iVar13 = 0xca56dc5;
        uVar23 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar12 = (int)((ulonglong)uVar23 >> 0x20);
        puVar5 = (uint *)uVar23;
        if (cVar19 != cVar20) {
          puVar16[-2] = (char)uVar23;
          goto code_r0x0ca56e66;
        }
        *(undefined4 *)(puVar16 + -0x14) = 0xca56dc5;
        *(int **)(puVar16 + -0x18) = piVar4;
        *(uint **)(puVar16 + -0x1c) = puVar3;
        *(uint **)(puVar16 + -0x20) = puVar6;
        *(int **)(puVar16 + -0x24) = unaff_r6;
        piVar22 = (int *)(puVar16 + -0x28);
        *piVar22 = extraout_r3_01;
        piVar4 = (int *)(puVar5[1] & 0xfffffffc);
        if ((puVar5[1] & 1) != 0) {
          if (piVar4 < (int *)0x8) goto LAB_0ca56e24;
          puVar3 = (uint *)(*(int *)(iVar12 + 8) + 1);
          *(uint **)(iVar12 + 8) = puVar3;
          *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)piVar4;
          return puVar3;
        }
        if (piVar4 < (int *)0x10) {
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
          goto LAB_0ca56e24;
        }
        unaff_r6 = (int *)puVar5[3];
        puVar6 = (uint *)unaff_r6[2];
        if (puVar6 != puVar5) goto LAB_0ca56e2e;
        unaff_r6 = (int *)unaff_r6[1];
        if (piVar4 < (int *)((uint)unaff_r6 & 0xfffffffc)) goto LAB_0ca56e36;
        unaff_r6 = (int *)puVar6[2];
        if (unaff_r6 == (int *)0x0) goto LAB_0ca56e04;
        goto LAB_0ca56e3e;
      }
      iVar12 = *piVar4;
      iVar13 = *piVar22;
      *(undefined4 *)(puVar16 + -4) = *(undefined4 *)(puVar16 + -4);
      *(undefined4 *)(puVar16 + -8) = *(undefined4 *)(puVar16 + -8);
      *piVar22 = (int)puVar3;
      *(int *)(puVar16 + -0x10) = iVar13;
      *(int *)(puVar16 + -0x14) = iVar12;
      puVar1 = (undefined4 *)(puVar16 + -0x38);
      if ((puVar6[0x59] != 0) && (puVar5 = (uint *)func_0x0ca55ee0(), -1 < (int)puVar5)) {
        return puVar5;
      }
      iVar12 = func_0x0ca42594(puVar6);
      if (iVar12 < 0) {
        piVar4 = (int *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
        iVar13 = extraout_r2_00;
        iVar12 = extraout_r3;
        goto LAB_0ca56ca6;
      }
      func_0x0ca5690c(puVar6,unaff_r6);
      uVar8 = unaff_r6[-1];
      puVar3 = (uint *)(uVar8 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(puVar1,0,0x20);
        func_0x0c9e8620(0,puVar1,8,0);
        *(int **)(puVar16 + -0x60) = unaff_r6;
        *(undefined4 *)(puVar16 + -0x40) = *(undefined4 *)(puVar16 + -0x1c);
        *(undefined4 *)(puVar16 + -0x44) = *(undefined4 *)(puVar16 + -0x20);
        *(undefined4 *)(puVar16 + -0x48) = *(undefined4 *)(puVar16 + -0x24);
        *(undefined4 *)(puVar16 + -0x4c) = *(undefined4 *)(puVar16 + -0x28);
        *(undefined4 *)(puVar16 + -0x50) = *(undefined4 *)(puVar16 + -0x2c);
        *(undefined4 *)(puVar16 + -0x54) = *(undefined4 *)(puVar16 + -0x30);
        *(undefined4 *)(puVar16 + -0x58) = *(undefined4 *)(puVar16 + -0x34);
        *(undefined4 *)(puVar16 + -0x5c) = *puVar1;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar12 = func_0x0ca42720(puVar6);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar3;
      }
      unaff_r6[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      piVar4 = unaff_r6 + -2;
      puVar6[7] = puVar6[7] - uVar8;
      puVar5 = (uint *)((int)piVar4 + uVar8);
      uVar10 = puVar5[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar3 = (uint *)(uVar10 << 0x1f);
      if ((int)puVar3 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        puVar3 = (uint *)((int)puVar5 + uVar10);
        if (-1 < (int)(puVar3[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar10) != uVar10) goto LAB_0ca56cd8;
        if (puVar5[3] == 0) goto LAB_0ca56d04;
        uVar18 = puVar5[2];
        *(uint *)(puVar5[3] + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar10;
        unaff_r6[-1] = unaff_r6[-1] & 3U | uVar8;
        *puVar3 = uVar8;
        puVar5 = puVar3;
      }
      if (unaff_r6[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - unaff_r6[-2]);
        puVar3 = (uint *)(piVar4[1] << 0x1f);
        uVar10 = piVar4[1] & 0xfffffffc;
        if ((int)puVar3 < 0) goto LAB_0ca56ce2;
        if (unaff_r6[-2] != uVar10) goto LAB_0ca56ce2;
        if (piVar4[3] == 0) goto LAB_0ca56d0c;
        iVar12 = piVar4[2];
        *(int *)(piVar4[3] + 8) = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 0xc) = piVar4[3];
        }
        uVar8 = uVar8 + uVar10;
        piVar4[1] = piVar4[1] & 3U | uVar8;
        *puVar5 = uVar8;
      }
      uVar8 = piVar4[1];
      uVar10 = uVar8 & 0xfffffffc;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar8 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar13 = iVar12 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar12 = 0x120;
      }
      iVar12 = iVar12 + (int)puVar6;
      uVar23 = CONCAT44(iVar13 + (int)puVar6,piVar4);
      iVar11 = iVar13 + (int)puVar6;
      iVar13 = *(int *)(iVar12 + 0x34);
      if (*(int *)(iVar12 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      goto LAB_0ca56bd4;
    default:
      uVar9 = 0x207;
      uVar17 = 0xc3a073b;
      uVar14 = _DAT_0c3a0860;
      puVar15 = puVar16 + -0x30;
      goto SUB_0c3a0318;
    case 9:
      func_0x0c3a0318(3,uRam0c3a0864,_DAT_0c3a0858,0x1e4);
      uVar9 = 0x1e5;
      *(undefined4 *)(puVar16 + -0x28) = uRam0c3a0880;
      *(undefined4 *)(puVar16 + -0x24) = uRam0c3a087c;
      *(undefined4 *)(puVar16 + -0x30) = uRam0c3a086c;
      *(undefined4 *)(puVar16 + -0x2c) = uRam0c3a0868;
      uVar17 = 0xc3a07c9;
      uVar14 = uRam0c3a0870;
SUB_0c3a0318:
      *(undefined4 *)(puVar15 + -4) = uVar9;
      *(undefined4 *)(puVar15 + -8) = _DAT_0c3a0858;
      *(undefined4 *)(puVar15 + -0xc) = uVar14;
      *(undefined4 *)(puVar15 + -0x10) = uVar17;
      *(undefined1 **)(puVar15 + -0x14) = unaff_r7;
      *(undefined1 **)(puVar15 + -0x1c) = puVar15 + -8;
      puVar3 = (uint *)func_0x0ca4ef74(3,*(undefined4 *)(puVar15 + -0xc));
      return puVar3;
    case 0x12:
      pbVar7 = *(byte **)(unaff_r5 + 8);
      uVar8 = (uint)pbVar7 & 3;
      if (uVar8 == 0) {
        uVar8 = (uint)*pbVar7;
        if (uVar8 == 9) {
          uVar8 = (uint)*(byte **)(pbVar7 + 8) & 3;
          if (uVar8 != 0) goto code_r0x0c3a0762;
          uVar8 = (uint)**(byte **)(pbVar7 + 8);
        }
        uVar8 = uVar8 & 3;
      }
code_r0x0c3a0762:
      iVar12 = piVar4[2];
      if ((uVar8 == 2) && (0 < *piVar4)) goto code_r0x0c3a077a;
code_r0x0c3a0768:
      if (iVar12 == 0) goto code_r0x0c3a071c;
      func_0x0ca57f88();
      goto LAB_0c3a071e;
    case 0x1e:
      func_0x0c3a0318(3,uRam0c3a0874,_DAT_0c3a0858,0x202);
      func_0x0ca3dfe4(uRam0c3a0878,0x203,0);
      iVar12 = extraout_r2;
code_r0x0c3a081e:
      unaff_lr = 0xc3a0827;
      piVar4 = *(int **)((int)piVar4 + *(int *)(iVar12 + 8));
      puVar16 = puVar16 + -0x30;
    }
  } while( true );
code_r0x0c3a077a:
  unaff_r5 = (undefined1 *)0x0;
  while (iVar12 + (int)unaff_r5 * 4 == 0) {
    unaff_r5 = unaff_r5 + 1;
    if (*piVar4 <= (int)unaff_r5) goto code_r0x0c3a0768;
  }
  unaff_lr = 0xc3a078d;
  piVar4 = *(int **)(iVar12 + (int)unaff_r5 * 4);
  puVar16 = puVar16 + -0x30;
  goto SUB_0c3a067c;
LAB_0ca56e3e:
  puVar3 = (uint *)unaff_r6[3];
  cVar19 = SBORROW4((int)puVar3,(int)puVar6);
  if (puVar3 == puVar6) {
    if ((uint)unaff_r6[1] < 4) {
LAB_0ca56e04:
      iVar12 = (int)((ulonglong)uVar23 >> 0x20);
      *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)piVar4;
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      puVar3 = *(uint **)((int)uVar23 + 4);
      if (*(uint **)(iVar12 + 0xc) < puVar3) {
        *(int **)(iVar12 + 0xc) = piVar4;
      }
      return puVar3;
    }
    unaff_r6 = (int *)(unaff_r6[1] & 0xfffffffc);
    cVar19 = SBORROW4((int)unaff_r6,(int)piVar4);
    if (piVar4 <= unaff_r6) goto LAB_0ca56e04;
    func_0x0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar20 = '\0';
  iVar13 = 0xca56e63;
  uVar23 = func_0x0ca3dfe4(0x2ccfdb94);
  piVar4 = piVar22;
  if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar12 = (int)((ulonglong)uVar23 >> 0x20);
  puVar5 = (uint *)uVar23;
  piVar4[-1] = iVar13;
  piVar4[-2] = (int)piVar4;
  piVar4[-3] = (int)puVar3;
  piVar4[-4] = (int)puVar6;
  piVar4[-5] = (int)unaff_r6;
  unaff_r6 = (int *)0x0;
  piVar22 = piVar4 + -0x14;
  piVar4[-0x13] = 0;
  piVar4[-0x12] = 0;
  piVar4[-0x11] = 0;
  piVar4[-0x10] = 0;
  piVar4[-0xf] = 0;
  piVar4[-0xe] = 0;
  piVar4[-0x14] = 0;
  func_0x0ca56f38(iVar12);
  func_0x0ca572b0(iVar12,0xca56dc9,piVar4 + -0x14);
  iVar13 = *(int *)(iVar12 + 0x14);
  piVar4[-0x10] = piVar4[-0x10] + 0x170;
  iVar11 = *(int *)(iVar12 + 0x18);
  uVar14 = *(undefined4 *)(iVar12 + 0x164);
  piVar4[-0x14] = iVar13 + 0x170;
  piVar4[-0xe] = iVar11 + 0x170;
  func_0x0ca56148(piVar4 + -0xd,uVar14);
  iVar12 = piVar4[-0x10] + piVar4[-0xf];
  cVar19 = SBORROW4(iVar12,piVar4[-0x14]);
  piVar4[-0x10] = piVar4[-0x10] - piVar4[-8];
  piVar4[-0xf] = piVar4[-8] + piVar4[-0xf];
  if (iVar12 == piVar4[-0x14]) {
    uVar8 = piVar4[-0x13];
    uVar10 = piVar4[-0x12];
    uVar18 = piVar4[-0x11];
    *puVar5 = piVar4[-0x14];
    puVar5[1] = uVar8;
    puVar5[2] = uVar10;
    puVar5[3] = uVar18;
    uVar8 = piVar4[-0xf];
    uVar10 = piVar4[-0xe];
    puVar5[4] = piVar4[-0x10];
    puVar5[5] = uVar8;
    puVar5[6] = uVar10;
    return puVar5;
  }
  uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar6 = (uint *)0x0;
  if (cVar19 == '\0') {
    piVar4[-0x15] = 0xca56ef3;
    piVar4[-0x16] = (int)(piVar4 + -0x14);
    piVar4[-0x17] = 0;
    func_0x0ca5553c(uVar14,piVar4 + -0x1f);
    piVar4[-0x22] = piVar4[-0x1b];
    piVar4[-0x23] = piVar4[-0x1e];
    piVar4[-0x24] = piVar4[-0x1d];
    piVar4[-0x25] = piVar4[-0x1f];
    piVar4[-0x26] = piVar4[-0x1c];
    puVar3 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
    return puVar3;
  }
LAB_0ca56e24:
  func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar23 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
  piVar4 = extraout_r3_02;
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  if ((*(uint *)(iVar13 + 4) == 0) || (uVar10 <= (*(uint *)(iVar13 + 4) & 0xfffffffc)))
  goto LAB_0ca56bda;
  iVar12 = 0;
  if (*(int *)(iVar13 + 8) == 0) goto LAB_0ca56ca6;
  iVar11 = iVar13;
  iVar13 = *(int *)(iVar13 + 8);
  goto LAB_0ca56bd4;
LAB_0ca56bda:
  *(int **)(iVar11 + 8) = piVar4;
  piVar4[2] = iVar13;
  piVar4[3] = iVar11;
  *(int **)(iVar13 + 0xc) = piVar4;
  goto LAB_0ca56be2;
LAB_0ca56ca6:
  *(int **)(iVar13 + 8) = piVar4;
  piVar4[2] = iVar12;
  piVar4[3] = iVar13;
LAB_0ca56be2:
  while (puVar5 = (uint *)func_0x0ca42720(puVar6), (int)puVar5 < 0) {
    func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
    func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar3);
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
    uVar14 = extraout_r2_01;
    iVar12 = extraout_r3_00;
LAB_0ca56d14:
    iVar13 = (int)uVar23;
    *(int *)(iVar12 + 0x34) = iVar13;
    *(undefined4 *)(iVar13 + 8) = uVar14;
    *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
  }
  return puVar5;
}


