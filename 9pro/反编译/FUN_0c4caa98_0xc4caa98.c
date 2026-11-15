//  @ 0xc4caa98  (thumb)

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

void FUN_0c4caa98(int *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  uint unaff_r4;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int unaff_r7;
  int iVar17;
  uint *puVar18;
  undefined4 in_lr;
  undefined8 uVar19;
  uint auStack_20 [2];
  
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar15 = param_1[9];
  iVar13 = *(int *)(iVar15 + 4);
  puVar18 = auStack_20;
  if (iVar15 == iVar13) {
    return;
  }
  if (*param_1 == 0) {
    iVar9 = *(int *)(iVar13 + 4);
    iVar4 = 0;
LAB_0c4caacc:
    iVar17 = 0;
    do {
      iVar10 = iVar9;
      if ((*(byte *)(*(int *)(iVar13 + 0x10) + 2) & 0xf) == 3) {
        iVar17 = iVar17 + (uint)*(ushort *)(*(int *)(iVar13 + 0x10) + 4);
      }
      iVar9 = *(int *)(iVar10 + 4);
      iVar13 = iVar10;
    } while (iVar10 != iVar15);
    if (iVar4 != 0) {
      func_0x0c0ec37c();
    }
    if (0xfff < iVar17) goto LAB_0c4caaf6;
  }
  else {
    func_0x0c0ec354();
    iVar15 = param_1[9];
    iVar4 = *param_1;
    iVar13 = *(int *)(iVar15 + 4);
    iVar9 = *(int *)(iVar13 + 4);
    if (iVar15 != iVar13) goto LAB_0c4caacc;
    if (iVar4 != 0) {
      func_0x0c0ec37c();
    }
  }
  pcVar12 = (code *)param_1[4];
  if ((pcVar12 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar5 = 0;
    }
    else {
      func_0x0c0e9410();
      pcVar12 = (code *)param_1[4];
      uVar5 = (undefined1)param_1[1];
    }
    (*pcVar12)(*(undefined2 *)((int)param_1 + 6),uVar5);
  }
LAB_0c4caaf6:
  iVar13 = 0x2c7b1538;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  piVar14 = (int *)0x0;
LAB_0c4cab06:
  iVar15 = *param_1;
  if (iVar15 != 0) {
    func_0x0c0ec354();
    iVar15 = *param_1;
  }
  if (piVar14 == (int *)0x0) {
    piVar14 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar14) goto LAB_0c4cac7c;
  }
  else {
    piVar14 = (int *)piVar14[1];
    if ((int *)param_1[9] == piVar14) {
LAB_0c4cac7c:
      if (iVar15 != 0) {
        func_0x0c0ec37c();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar15 != 0) {
    func_0x0c0ec37c();
  }
  if (piVar14 == (int *)0x0) goto LAB_0c4cac82;
  uVar7 = piVar14[4];
  if ((*(byte *)(uVar7 + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(uVar7 + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar14 + 0x35) != '\0') goto code_r0x0c4cabe8;
  uVar7 = (uint)*(byte *)(param_1 + 0xb);
  uVar11 = *(byte *)((int)param_1 + 0x2e) - uVar7 & 0xff;
  if (0x1f < uVar11) {
    uVar19 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
    if ((uint)uVar19 < 4) goto LAB_0c4cac82;
    uVar3 = 0x2c7b155c;
    in_lr = 0xc4cae73;
    goto SUB_0c0ec318;
  }
  if (*param_1 == 0) {
    uVar16 = param_1[9];
    uVar6 = *(uint *)(uVar16 + 4);
    uVar7 = *(uint *)(uVar6 + 4);
    iVar15 = 0;
    if (uVar6 == uVar16) goto LAB_0c4cac94;
  }
  else {
    func_0x0c0ec354();
    uVar16 = param_1[9];
    iVar15 = *param_1;
    uVar6 = *(uint *)(uVar16 + 4);
    uVar7 = *(uint *)(uVar6 + 4);
    if (uVar16 == uVar6) {
      if (iVar15 == 0) goto LAB_0c4cac94;
      func_0x0c0ec37c();
      goto LAB_0c4cadb8;
    }
  }
  iVar4 = 0;
  do {
    uVar11 = uVar7;
    iVar13 = *(int *)(uVar6 + 0x10);
    if (((*(byte *)(iVar13 + 2) & 0xf) == 3) && (*(char *)(uVar6 + 0x35) != '\0')) {
      iVar4 = iVar4 + (uint)*(ushort *)(iVar13 + 4);
    }
    uVar7 = *(uint *)(uVar11 + 4);
    uVar6 = uVar11;
  } while (uVar11 != uVar16);
  if (iVar15 != 0) {
    func_0x0c0ec37c();
  }
  if (0x6000 < iVar4) {
    uVar19 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
    if ((uint)uVar19 < 4) goto LAB_0c4cac82;
    uVar3 = 0x2c7b157c;
    in_lr = 0xc4cae53;
    puVar18 = auStack_20;
    goto SUB_0c0ec318;
  }
LAB_0c4cadb8:
  if (*param_1 == 0) {
    uVar16 = param_1[9];
    uVar6 = *(uint *)(uVar16 + 4);
    uVar7 = *(uint *)(uVar6 + 4);
    iVar15 = 0;
    uVar11 = uVar7;
    if (uVar16 != uVar6) goto LAB_0c4cadd8;
  }
  else {
    func_0x0c0ec354();
    uVar16 = param_1[9];
    iVar15 = *param_1;
    uVar6 = *(uint *)(uVar16 + 4);
    uVar11 = *(uint *)(uVar6 + 4);
    if (uVar16 != uVar6) {
LAB_0c4cadd8:
      do {
        uVar7 = uVar11;
        uVar11 = *(uint *)(uVar6 + 0x38);
        if (uVar11 != 0) {
          if (iVar15 != 0) {
            func_0x0c0ec37c();
          }
          uVar19 = FUN_0c4ca1c8(0x2c7b13ec);
          uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
          if (2 < (uint)uVar19) {
            uVar3 = 0x2c7b159c;
            in_lr = 0xc4cadf7;
            puVar18 = auStack_20;
            goto SUB_0c0ec318;
          }
LAB_0c4cac82:
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          return;
        }
        uVar11 = *(uint *)(uVar7 + 4);
        uVar6 = uVar7;
      } while (uVar7 != uVar16);
    }
    uVar7 = uVar11;
    if (iVar15 != 0) {
      func_0x0c0ec37c();
    }
  }
LAB_0c4cac94:
  uVar11 = (uint)*(byte *)((int)param_1 + 0x31);
  if (uVar11 == 0) {
    cVar2 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar2 + '\x01';
    *(char *)(piVar14[4] + 3) = cVar2;
  }
  else {
    uVar6 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar6) {
      uVar6 = (uint)*(byte *)((int)param_1 + 0x2e);
      uVar3 = 0x2c7b15c0;
      in_lr = 0xc4cae3f;
      puVar18 = auStack_20;
      goto SUB_0c0ec318;
    }
    *(undefined1 *)(piVar14[4] + 3) = *(undefined1 *)((int)param_1 + 0x2e);
    *(byte *)(piVar14[4] + 2) = *(byte *)(piVar14[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar14 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar7 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar7) {
    func_0x0c0ec318(0x2c7b1508,*(undefined1 *)(piVar14[4] + 3));
  }
  iVar15 = piVar14[0xe];
  piVar14[0xe] = iVar15 + 1;
  if (2 < iVar15) {
    uVar7 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar7) {
      func_0x0c0ec318(0x2c7b1538);
    }
    if ((code *)piVar14[8] != (code *)0x0) {
      (*(code *)piVar14[8])(*(undefined2 *)((int)param_1 + 6),0xffffffff,piVar14[9]);
    }
    cVar2 = *(char *)(piVar14[4] + 3);
    *(undefined1 *)((int)param_1 + 0x31) = 1;
    *(char *)(param_1 + 0xb) = cVar2 + '\x01';
    if (*param_1 != 0) {
      func_0x0c0ec354();
    }
    iVar15 = *piVar14;
    *(int *)piVar14[1] = iVar15;
    *(int *)(iVar15 + 4) = piVar14[1];
    *piVar14 = 0;
    piVar14[1] = 0;
    if (*param_1 != 0) {
      func_0x0c0ec37c();
    }
    unaff_r7 = iVar13;
    if ((int *)piVar14[4] == (int *)0x0) {
      if (piVar14[0xc] != 0) {
        func_0x0c0e9410();
        func_0x0c0e9368(piVar14[0xc]);
      }
      in_lr = 0xc4cac71;
      register0x00000054 = (BADSPACEBASE *)auStack_20;
    }
    else {
      in_lr = 0xc4cac59;
      piVar14 = (int *)piVar14[4];
      register0x00000054 = (BADSPACEBASE *)auStack_20;
    }
    goto SUB_0c0e0aa0;
  }
LAB_0c4cacac:
  uVar7 = piVar14[4];
  if ((*(byte *)(uVar7 + 2) & 0xf) == 3) {
    if (*(char *)(uVar7 + 8) == '\a') {
LAB_0c4cacd4:
      uVar11 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar11) {
        uVar11 = piVar14[4];
        uVar3 = 0x2c7b15e0;
        uVar6 = (uint)*(ushort *)(uVar11 + 4);
        in_lr = 0xc4cad21;
        puVar18 = auStack_20;
        goto SUB_0c0ec318;
      }
LAB_0c4cacde:
      uVar7 = piVar14[4];
    }
    else {
      uVar11 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar7 = piVar14[4];
      if (3 < uVar11) {
        uVar11 = (uint)*(ushort *)(uVar7 + 4);
        uVar3 = 0x2c7b161c;
        auStack_20[0] = (uint)*(byte *)(uVar7 + 3);
        uVar7 = (uint)*(byte *)((int)param_1 + 0x2e);
        uVar6 = (uint)*(byte *)(param_1 + 0xb);
        in_lr = 0xc4cacf7;
        puVar18 = auStack_20;
        goto SUB_0c0ec318;
      }
    }
    uVar11 = *(byte *)(uVar7 + 2) & 0xf;
  }
  else {
LAB_0c4cab38:
    uVar7 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar7) {
      uVar7 = *(byte *)(piVar14[4] + 2) & 0xf;
      if (uVar7 < 4) {
        uVar3 = *(undefined4 *)(uVar7 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar3 = 0x2c7b0a88;
      }
      func_0x0c0ec318(0x2c7b1668,uVar3,*(undefined1 *)(piVar14[4] + 3));
    }
    uVar7 = piVar14[4];
    uVar11 = *(byte *)(uVar7 + 2) & 0xf;
    if (uVar11 == 2) {
      uVar19 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
      if (2 < (uint)uVar19) {
        uVar3 = 0x2c7b1694;
        in_lr = 0xc4cad11;
        puVar18 = auStack_20;
        goto SUB_0c0ec318;
      }
      goto LAB_0c4cacde;
    }
  }
  if (uVar11 == 3) {
    bVar1 = *(byte *)(uVar7 + 8);
    uVar8 = (ushort)bVar1;
    if (bVar1 != 7) {
      uVar8 = 1;
    }
    if (bVar1 != 7) {
      *(ushort *)((int)piVar14 + 0x35) = uVar8;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar14 + 0x35) = 0;
  }
  uVar11 = 0;
  *(undefined1 *)(piVar14 + 0xd) = 1;
  param_1[6] = 0;
  uVar7 = piVar14[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = uVar7;
  param_1[8] = (int)piVar14;
  iVar13 = param_1[7];
  if (iVar13 == 0) {
    auStack_20[0] = unaff_r4;
    uVar19 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 != 0) {
      uVar3 = 0x2c7b13f4;
      iVar13 = unaff_r7;
      puVar18 = (uint *)register0x00000054;
SUB_0c0ec318:
      *(uint *)((int)puVar18 + -4) = uVar11;
      *(uint *)((int)puVar18 + -8) = uVar7;
      *(uint *)((int)puVar18 + -0xc) = uVar6;
      *(undefined4 *)((int)puVar18 + -0x10) = uVar3;
      *(undefined4 *)((int)puVar18 + -0x14) = in_lr;
      *(int *)((int)puVar18 + -0x18) = iVar13;
      *(undefined1 **)((int)puVar18 + -0x1c) = (undefined1 *)((int)puVar18 + -0xc);
      func_0x0c06aeb8(6,*(undefined4 *)((int)puVar18 + -0x10));
      return;
    }
  }
  else {
    uVar7 = *(ushort *)(iVar13 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar11 = (uint)*(ushort *)(param_1 + 0x12);
      piVar14 = (int *)func_0x0c0e0a8c(uVar11);
      if (piVar14 != (int *)0x0) {
        func_0x0c4349c0(piVar14,0,uVar11);
        iVar15 = param_1[6];
        if (iVar15 == 0) {
          if (uVar11 < uVar7) {
            func_0x0c4349f0(piVar14,iVar13,uVar11);
            param_1[6] = param_1[6] + uVar11;
          }
          else {
            func_0x0c4349f0(piVar14,iVar13,uVar7);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar11 = uVar7;
          }
        }
        else if ((int)uVar11 < (int)(uVar7 - iVar15)) {
          func_0x0c4349f0(piVar14,iVar15 + iVar13,uVar11);
          param_1[6] = param_1[6] + uVar11;
        }
        else {
          uVar11 = uVar7 - iVar15 & 0xffff;
          func_0x0c4349f0(piVar14,iVar15 + iVar13,uVar11);
          *(undefined1 *)(param_1 + 5) = 1;
        }
        if ((code *)param_1[2] != (code *)0x0) {
          (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),piVar14,uVar11);
        }
SUB_0c0e0aa0:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(int *)((int)register0x00000054 + -8) = unaff_r7;
        func_0x0c070790(piVar14);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar13,uVar7);
        return;
      }
    }
  }
  return;
}


