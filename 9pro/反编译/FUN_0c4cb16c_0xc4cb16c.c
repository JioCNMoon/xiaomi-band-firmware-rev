//  @ 0xc4cb16c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cad0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cac54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cac6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cacf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cad1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cadf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae4e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cae52) */
/* WARNING: Removing unreachable block (ram,0x0c4cadf6) */
/* WARNING: Removing unreachable block (ram,0x0c4cae3e) */
/* WARNING: Removing unreachable block (ram,0x0c4cad20) */
/* WARNING: Removing unreachable block (ram,0x0c4cacf6) */
/* WARNING: Removing unreachable block (ram,0x0c4cac70) */
/* WARNING: Removing unreachable block (ram,0x0c4cac58) */
/* WARNING: Removing unreachable block (ram,0x0c4cad10) */
/* WARNING: Removing unreachable block (ram,0x0c4cae72) */

void FUN_0c4cb16c(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  int *piVar16;
  uint unaff_r4;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int unaff_r7;
  uint *puVar20;
  undefined4 in_lr;
  undefined8 uVar21;
  uint auStack_20 [2];
  uint uStack_18;
  
  piVar17 = *(int **)(param_1 + 8);
  if ((piVar17 == (int *)0x0) || (*(char *)(*(int *)(param_1 + 0x10) + 3) != (char)piVar17[0xb])) {
    return;
  }
  if (*piVar17 == 0) {
    iVar6 = piVar17[9];
    iVar11 = *(int *)(iVar6 + 4);
    iVar5 = *(int *)(iVar11 + 4);
    if (iVar6 != iVar11) goto LAB_0c4cb1a8;
  }
  else {
    func_0x0c0ec354();
    iVar6 = piVar17[9];
    iVar11 = *(int *)(iVar6 + 4);
    iVar5 = *(int *)(iVar11 + 4);
    if (iVar6 != iVar11) {
LAB_0c4cb1a8:
      do {
        if (*(char *)(iVar11 + 0x35) == '\0') {
          iVar9 = *(int *)(iVar5 + 4);
        }
        else {
          *(undefined1 *)(iVar11 + 0x36) = 1;
          iVar6 = piVar17[9];
          iVar9 = *(int *)(iVar5 + 4);
        }
        bVar3 = iVar6 != iVar5;
        iVar11 = iVar5;
        iVar5 = iVar9;
      } while (bVar3);
    }
    if (*piVar17 != 0) {
      func_0x0c0ec37c();
    }
  }
  if (*(char *)((int)piVar17 + 0x2d) == '\x01') {
    return;
  }
  iVar11 = piVar17[9];
  iVar6 = *(int *)(iVar11 + 4);
  puVar20 = auStack_20;
  if (iVar11 == iVar6) {
    return;
  }
  uStack_18 = unaff_r4;
  if (*piVar17 == 0) {
    iVar9 = *(int *)(iVar6 + 4);
    iVar5 = 0;
LAB_0c4caacc:
    iVar19 = 0;
    do {
      iVar13 = iVar9;
      if ((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) {
        iVar19 = iVar19 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
      }
      iVar9 = *(int *)(iVar13 + 4);
      iVar6 = iVar13;
    } while (iVar13 != iVar11);
    if (iVar5 != 0) {
      func_0x0c0ec37c();
    }
    if (0xfff < iVar19) goto LAB_0c4caaf6;
  }
  else {
    func_0x0c0ec354();
    iVar11 = piVar17[9];
    iVar5 = *piVar17;
    iVar6 = *(int *)(iVar11 + 4);
    iVar9 = *(int *)(iVar6 + 4);
    if (iVar11 != iVar6) goto LAB_0c4caacc;
    if (iVar5 != 0) {
      func_0x0c0ec37c();
    }
  }
  pcVar15 = (code *)piVar17[4];
  if ((pcVar15 != (code *)0x0) && ((char)piVar17[1] != '\0')) {
    *(undefined1 *)(piVar17 + 1) = 0;
    if (piVar17[0xf] == 0) {
      uVar7 = 0;
    }
    else {
      func_0x0c0e9410();
      pcVar15 = (code *)piVar17[4];
      uVar7 = (undefined1)piVar17[1];
    }
    (*pcVar15)(*(undefined2 *)((int)piVar17 + 6),uVar7);
  }
LAB_0c4caaf6:
  iVar6 = 0x2c7b1538;
  *(undefined1 *)((int)piVar17 + 0x2d) = 1;
  piVar16 = (int *)0x0;
LAB_0c4cab06:
  iVar11 = *piVar17;
  if (iVar11 != 0) {
    func_0x0c0ec354();
    iVar11 = *piVar17;
  }
  if (piVar16 == (int *)0x0) {
    piVar16 = (int *)((int *)piVar17[9])[1];
    if ((int *)piVar17[9] == piVar16) goto LAB_0c4cac7c;
  }
  else {
    piVar16 = (int *)piVar16[1];
    if ((int *)piVar17[9] == piVar16) {
LAB_0c4cac7c:
      if (iVar11 != 0) {
        func_0x0c0ec37c();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar11 != 0) {
    func_0x0c0ec37c();
  }
  if (piVar16 == (int *)0x0) goto LAB_0c4cac82;
  uVar10 = piVar16[4];
  if ((*(byte *)(uVar10 + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(uVar10 + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar16 + 0x35) != '\0') goto code_r0x0c4cabe8;
  uVar10 = (uint)*(byte *)(piVar17 + 0xb);
  uVar14 = *(byte *)((int)piVar17 + 0x2e) - uVar10 & 0xff;
  if (0x1f < uVar14) {
    uVar21 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((uint)uVar21 < 4) goto LAB_0c4cac82;
    uVar4 = 0x2c7b155c;
    in_lr = 0xc4cae73;
    goto SUB_0c0ec318;
  }
  if (*piVar17 == 0) {
    uVar18 = piVar17[9];
    uVar8 = *(uint *)(uVar18 + 4);
    uVar10 = *(uint *)(uVar8 + 4);
    iVar11 = 0;
    if (uVar8 == uVar18) goto LAB_0c4cac94;
  }
  else {
    func_0x0c0ec354();
    uVar18 = piVar17[9];
    iVar11 = *piVar17;
    uVar8 = *(uint *)(uVar18 + 4);
    uVar10 = *(uint *)(uVar8 + 4);
    if (uVar18 == uVar8) {
      if (iVar11 == 0) goto LAB_0c4cac94;
      func_0x0c0ec37c();
      goto LAB_0c4cadb8;
    }
  }
  iVar5 = 0;
  do {
    uVar14 = uVar10;
    iVar6 = *(int *)(uVar8 + 0x10);
    if (((*(byte *)(iVar6 + 2) & 0xf) == 3) && (*(char *)(uVar8 + 0x35) != '\0')) {
      iVar5 = iVar5 + (uint)*(ushort *)(iVar6 + 4);
    }
    uVar10 = *(uint *)(uVar14 + 4);
    uVar8 = uVar14;
  } while (uVar14 != uVar18);
  if (iVar11 != 0) {
    func_0x0c0ec37c();
  }
  if (0x6000 < iVar5) {
    uVar21 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((uint)uVar21 < 4) goto LAB_0c4cac82;
    uVar4 = 0x2c7b157c;
    in_lr = 0xc4cae53;
    puVar20 = auStack_20;
    goto SUB_0c0ec318;
  }
LAB_0c4cadb8:
  if (*piVar17 == 0) {
    uVar18 = piVar17[9];
    uVar8 = *(uint *)(uVar18 + 4);
    uVar10 = *(uint *)(uVar8 + 4);
    iVar11 = 0;
    uVar14 = uVar10;
    if (uVar18 != uVar8) goto LAB_0c4cadd8;
  }
  else {
    func_0x0c0ec354();
    uVar18 = piVar17[9];
    iVar11 = *piVar17;
    uVar8 = *(uint *)(uVar18 + 4);
    uVar14 = *(uint *)(uVar8 + 4);
    if (uVar18 != uVar8) {
LAB_0c4cadd8:
      do {
        uVar10 = uVar14;
        uVar14 = *(uint *)(uVar8 + 0x38);
        if (uVar14 != 0) {
          if (iVar11 != 0) {
            func_0x0c0ec37c();
          }
          uVar21 = FUN_0c4ca1c8(0x2c7b13ec);
          uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
          if (2 < (uint)uVar21) {
            uVar4 = 0x2c7b159c;
            in_lr = 0xc4cadf7;
            puVar20 = auStack_20;
            goto SUB_0c0ec318;
          }
LAB_0c4cac82:
          *(undefined1 *)((int)piVar17 + 0x2d) = 0;
          return;
        }
        uVar14 = *(uint *)(uVar10 + 4);
        uVar8 = uVar10;
      } while (uVar10 != uVar18);
    }
    uVar10 = uVar14;
    if (iVar11 != 0) {
      func_0x0c0ec37c();
    }
  }
LAB_0c4cac94:
  uVar14 = (uint)*(byte *)((int)piVar17 + 0x31);
  if (uVar14 == 0) {
    cVar2 = *(char *)((int)piVar17 + 0x2e);
    *(char *)((int)piVar17 + 0x2e) = cVar2 + '\x01';
    *(char *)(piVar16[4] + 3) = cVar2;
  }
  else {
    uVar8 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar8) {
      uVar8 = (uint)*(byte *)((int)piVar17 + 0x2e);
      uVar4 = 0x2c7b15c0;
      in_lr = 0xc4cae3f;
      puVar20 = auStack_20;
      goto SUB_0c0ec318;
    }
    *(undefined1 *)(piVar16[4] + 3) = *(undefined1 *)((int)piVar17 + 0x2e);
    *(byte *)(piVar16[4] + 2) = *(byte *)(piVar16[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar16 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar10 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar10) {
    func_0x0c0ec318(0x2c7b1508,*(undefined1 *)(piVar16[4] + 3));
  }
  iVar11 = piVar16[0xe];
  piVar16[0xe] = iVar11 + 1;
  if (2 < iVar11) {
    uVar10 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar10) {
      func_0x0c0ec318(0x2c7b1538);
    }
    if ((code *)piVar16[8] != (code *)0x0) {
      (*(code *)piVar16[8])(*(undefined2 *)((int)piVar17 + 6),0xffffffff,piVar16[9]);
    }
    cVar2 = *(char *)(piVar16[4] + 3);
    *(undefined1 *)((int)piVar17 + 0x31) = 1;
    *(char *)(piVar17 + 0xb) = cVar2 + '\x01';
    if (*piVar17 != 0) {
      func_0x0c0ec354();
    }
    iVar11 = *piVar16;
    *(int *)piVar16[1] = iVar11;
    *(int *)(iVar11 + 4) = piVar16[1];
    *piVar16 = 0;
    piVar16[1] = 0;
    if (*piVar17 != 0) {
      func_0x0c0ec37c();
    }
    unaff_r7 = iVar6;
    if ((int *)piVar16[4] == (int *)0x0) {
      if (piVar16[0xc] != 0) {
        func_0x0c0e9410();
        func_0x0c0e9368(piVar16[0xc]);
      }
      in_lr = 0xc4cac71;
      register0x00000054 = (BADSPACEBASE *)auStack_20;
    }
    else {
      in_lr = 0xc4cac59;
      piVar16 = (int *)piVar16[4];
      register0x00000054 = (BADSPACEBASE *)auStack_20;
    }
    goto SUB_0c0e0aa0;
  }
LAB_0c4cacac:
  uVar10 = piVar16[4];
  if ((*(byte *)(uVar10 + 2) & 0xf) == 3) {
    if (*(char *)(uVar10 + 8) == '\a') {
LAB_0c4cacd4:
      uVar14 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar14) {
        uVar14 = piVar16[4];
        uVar4 = 0x2c7b15e0;
        uVar8 = (uint)*(ushort *)(uVar14 + 4);
        in_lr = 0xc4cad21;
        puVar20 = auStack_20;
        goto SUB_0c0ec318;
      }
LAB_0c4cacde:
      uVar10 = piVar16[4];
    }
    else {
      uVar14 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar10 = piVar16[4];
      if (3 < uVar14) {
        uVar14 = (uint)*(ushort *)(uVar10 + 4);
        uVar4 = 0x2c7b161c;
        auStack_20[0] = (uint)*(byte *)(uVar10 + 3);
        uVar10 = (uint)*(byte *)((int)piVar17 + 0x2e);
        uVar8 = (uint)*(byte *)(piVar17 + 0xb);
        in_lr = 0xc4cacf7;
        puVar20 = auStack_20;
        goto SUB_0c0ec318;
      }
    }
    uVar14 = *(byte *)(uVar10 + 2) & 0xf;
  }
  else {
LAB_0c4cab38:
    uVar10 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar10) {
      uVar10 = *(byte *)(piVar16[4] + 2) & 0xf;
      if (uVar10 < 4) {
        uVar4 = *(undefined4 *)(uVar10 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar4 = 0x2c7b0a88;
      }
      func_0x0c0ec318(0x2c7b1668,uVar4,*(undefined1 *)(piVar16[4] + 3));
    }
    uVar10 = piVar16[4];
    uVar14 = *(byte *)(uVar10 + 2) & 0xf;
    if (uVar14 == 2) {
      uVar21 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
      if (2 < (uint)uVar21) {
        uVar4 = 0x2c7b1694;
        in_lr = 0xc4cad11;
        puVar20 = auStack_20;
        goto SUB_0c0ec318;
      }
      goto LAB_0c4cacde;
    }
  }
  if (uVar14 == 3) {
    bVar1 = *(byte *)(uVar10 + 8);
    uVar12 = (ushort)bVar1;
    if (bVar1 != 7) {
      uVar12 = 1;
    }
    if (bVar1 != 7) {
      *(ushort *)((int)piVar16 + 0x35) = uVar12;
    }
  }
  if (*(char *)((int)piVar17 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar16 + 0x35) = 0;
  }
  uVar14 = 0;
  *(undefined1 *)(piVar16 + 0xd) = 1;
  piVar17[6] = 0;
  uVar10 = piVar16[4];
  *(undefined1 *)(piVar17 + 5) = 0;
  piVar17[7] = uVar10;
  piVar17[8] = (int)piVar16;
  auStack_20[0] = uStack_18;
  iVar6 = piVar17[7];
  if (iVar6 == 0) {
    uVar21 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 != 0) {
      uVar4 = 0x2c7b13f4;
      iVar6 = unaff_r7;
      puVar20 = (uint *)register0x00000054;
SUB_0c0ec318:
      *(uint *)((int)puVar20 + -4) = uVar14;
      *(uint *)((int)puVar20 + -8) = uVar10;
      *(uint *)((int)puVar20 + -0xc) = uVar8;
      *(undefined4 *)((int)puVar20 + -0x10) = uVar4;
      *(undefined4 *)((int)puVar20 + -0x14) = in_lr;
      *(int *)((int)puVar20 + -0x18) = iVar6;
      *(undefined1 **)((int)puVar20 + -0x1c) = (undefined1 *)((int)puVar20 + -0xc);
      func_0x0c06aeb8(6,*(undefined4 *)((int)puVar20 + -0x10));
      return;
    }
  }
  else {
    uVar10 = *(ushort *)(iVar6 + 4) + 8 & 0xffff;
    if (*(char *)(piVar17[8] + 0x3c) == '\0') {
      uVar14 = (uint)*(ushort *)(piVar17 + 0x12);
      piVar16 = (int *)func_0x0c0e0a8c(uVar14);
      if (piVar16 != (int *)0x0) {
        func_0x0c4349c0(piVar16,0,uVar14);
        iVar11 = piVar17[6];
        if (iVar11 == 0) {
          if (uVar14 < uVar10) {
            func_0x0c4349f0(piVar16,iVar6,uVar14);
            piVar17[6] = piVar17[6] + uVar14;
          }
          else {
            func_0x0c4349f0(piVar16,iVar6,uVar10);
            *(undefined1 *)(piVar17 + 5) = 1;
            uVar14 = uVar10;
          }
        }
        else if ((int)uVar14 < (int)(uVar10 - iVar11)) {
          func_0x0c4349f0(piVar16,iVar11 + iVar6,uVar14);
          piVar17[6] = piVar17[6] + uVar14;
        }
        else {
          uVar14 = uVar10 - iVar11 & 0xffff;
          func_0x0c4349f0(piVar16,iVar11 + iVar6,uVar14);
          *(undefined1 *)(piVar17 + 5) = 1;
        }
        if ((code *)piVar17[2] != (code *)0x0) {
          (*(code *)piVar17[2])(*(undefined2 *)((int)piVar17 + 6),piVar16,uVar14);
        }
SUB_0c0e0aa0:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(int *)((int)register0x00000054 + -8) = unaff_r7;
        func_0x0c070790(piVar16);
        return;
      }
    }
    else {
      *(undefined1 *)(piVar17 + 5) = 1;
      if ((code *)piVar17[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar17[2])(*(undefined2 *)((int)piVar17 + 6),iVar6,uVar10);
        return;
      }
    }
  }
  return;
}


