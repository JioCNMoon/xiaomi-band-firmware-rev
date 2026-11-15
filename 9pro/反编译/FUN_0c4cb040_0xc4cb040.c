//  @ 0xc4cb040  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cb0c2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cb0da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cad0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cac54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cac6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cacf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cad1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cadf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae4e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cb118: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cae72) */
/* WARNING: Removing unreachable block (ram,0x0c4cae52) */
/* WARNING: Removing unreachable block (ram,0x0c4cadf6) */
/* WARNING: Removing unreachable block (ram,0x0c4cae3e) */
/* WARNING: Removing unreachable block (ram,0x0c4cad20) */
/* WARNING: Removing unreachable block (ram,0x0c4cacf6) */
/* WARNING: Removing unreachable block (ram,0x0c4cac70) */
/* WARNING: Removing unreachable block (ram,0x0c4cac58) */
/* WARNING: Removing unreachable block (ram,0x0c4cad10) */
/* WARNING: Removing unreachable block (ram,0x0c4cb0de) */
/* WARNING: Removing unreachable block (ram,0x0c4cb0c6) */
/* WARNING: Removing unreachable block (ram,0x0c4cb11c) */

void FUN_0c4cb040(int *param_1,undefined1 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  int *piVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int unaff_r7;
  int iVar19;
  undefined4 uVar20;
  undefined1 *puVar21;
  undefined4 in_lr;
  bool bVar22;
  undefined8 uVar23;
  
  puVar21 = &stack0xffffffe0;
  puVar4 = (undefined4 *)miwear_notify_unlock_data(param_3,0);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined1 *)(puVar4[4] + 3) = param_2;
  piVar7 = (int *)param_1[9];
  piVar15 = (int *)piVar7[1];
  if (piVar7 != piVar15) {
    iVar19 = 0;
    uVar20 = 0x2c7b1768;
    piVar16 = (int *)piVar15[1];
    do {
      if ((((*(byte *)(piVar15[4] + 2) & 0xe) == 0) &&
          (uVar8 = (uint)*(byte *)(puVar4[4] + 3), *(byte *)(piVar15[4] + 3) < uVar8)) &&
         ((char)piVar15[0xd] == '\0')) {
        uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
        if (3 < uVar5) {
          uVar12 = piVar15[4];
          uVar5 = (uint)*(byte *)(uVar12 + 3);
          in_lr = 0xc4cb11d;
          goto SUB_0c0ec318;
        }
        if (*param_1 != 0) {
          func_0x0c0ec354();
        }
        iVar14 = *piVar15;
        *(int *)piVar15[1] = iVar14;
        *(int *)(iVar14 + 4) = piVar15[1];
        *piVar15 = 0;
        piVar15[1] = 0;
        if (*param_1 != 0) {
          func_0x0c0ec37c();
        }
        unaff_r7 = iVar19;
        register0x00000054 = (BADSPACEBASE *)puVar21;
        if ((int *)piVar15[4] == (int *)0x0) {
          if (piVar15[0xc] != 0) {
            func_0x0c0e9410();
            func_0x0c0e9368(piVar15[0xc]);
          }
          in_lr = 0xc4cb0df;
        }
        else {
          in_lr = 0xc4cb0c7;
          piVar15 = (int *)piVar15[4];
        }
        goto SUB_0c0e0aa0;
      }
      bVar22 = piVar16 != piVar7;
      piVar15 = piVar16;
      piVar16 = (int *)piVar16[1];
    } while (bVar22);
  }
  if (*param_1 != 0) {
    func_0x0c0ec354();
    piVar7 = (int *)param_1[9];
  }
  iVar19 = piVar7[1];
  *puVar4 = piVar7;
  puVar4[1] = iVar19;
  *(undefined4 **)piVar7[1] = puVar4;
  piVar7[1] = (int)puVar4;
  if (*param_1 != 0) {
    func_0x0c0ec37c();
  }
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar14 = param_1[9];
  iVar19 = *(int *)(iVar14 + 4);
  puVar21 = &stack0xffffffe0;
  if (iVar14 == iVar19) {
    return;
  }
  if (*param_1 == 0) {
    iVar10 = *(int *)(iVar19 + 4);
    iVar3 = 0;
LAB_0c4caacc:
    iVar18 = 0;
    do {
      iVar11 = iVar10;
      if ((*(byte *)(*(int *)(iVar19 + 0x10) + 2) & 0xf) == 3) {
        iVar18 = iVar18 + (uint)*(ushort *)(*(int *)(iVar19 + 0x10) + 4);
      }
      iVar10 = *(int *)(iVar11 + 4);
      iVar19 = iVar11;
    } while (iVar11 != iVar14);
    if (iVar3 != 0) {
      func_0x0c0ec37c();
    }
    if (0xfff < iVar18) goto LAB_0c4caaf6;
  }
  else {
    func_0x0c0ec354();
    iVar14 = param_1[9];
    iVar3 = *param_1;
    iVar19 = *(int *)(iVar14 + 4);
    iVar10 = *(int *)(iVar19 + 4);
    if (iVar14 != iVar19) goto LAB_0c4caacc;
    if (iVar3 != 0) {
      func_0x0c0ec37c();
    }
  }
  pcVar13 = (code *)param_1[4];
  if ((pcVar13 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar6 = 0;
    }
    else {
      func_0x0c0e9410();
      pcVar13 = (code *)param_1[4];
      uVar6 = (undefined1)param_1[1];
    }
    (*pcVar13)(*(undefined2 *)((int)param_1 + 6),uVar6);
  }
LAB_0c4caaf6:
  iVar19 = 0x2c7b1538;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  piVar15 = (int *)0x0;
LAB_0c4cab06:
  iVar14 = *param_1;
  if (iVar14 != 0) {
    func_0x0c0ec354();
    iVar14 = *param_1;
  }
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar15) goto LAB_0c4cac7c;
  }
  else {
    piVar15 = (int *)piVar15[1];
    if ((int *)param_1[9] == piVar15) {
LAB_0c4cac7c:
      if (iVar14 != 0) {
        func_0x0c0ec37c();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar14 != 0) {
    func_0x0c0ec37c();
  }
  if (piVar15 == (int *)0x0) goto LAB_0c4cac82;
  uVar8 = piVar15[4];
  if ((*(byte *)(uVar8 + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(uVar8 + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar15 + 0x35) != '\0') goto code_r0x0c4cabe8;
  uVar8 = (uint)*(byte *)(param_1 + 0xb);
  uVar12 = *(byte *)((int)param_1 + 0x2e) - uVar8 & 0xff;
  if (0x1f < uVar12) {
    uVar23 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
    if ((uint)uVar23 < 4) goto LAB_0c4cac82;
    uVar20 = 0x2c7b155c;
    in_lr = 0xc4cae73;
    goto SUB_0c0ec318;
  }
  if (*param_1 == 0) {
    uVar17 = param_1[9];
    uVar5 = *(uint *)(uVar17 + 4);
    uVar8 = *(uint *)(uVar5 + 4);
    iVar14 = 0;
    if (uVar5 == uVar17) goto LAB_0c4cac94;
  }
  else {
    func_0x0c0ec354();
    uVar17 = param_1[9];
    iVar14 = *param_1;
    uVar5 = *(uint *)(uVar17 + 4);
    uVar8 = *(uint *)(uVar5 + 4);
    if (uVar17 == uVar5) {
      if (iVar14 == 0) goto LAB_0c4cac94;
      func_0x0c0ec37c();
      goto LAB_0c4cadb8;
    }
  }
  iVar3 = 0;
  do {
    uVar12 = uVar8;
    iVar19 = *(int *)(uVar5 + 0x10);
    if (((*(byte *)(iVar19 + 2) & 0xf) == 3) && (*(char *)(uVar5 + 0x35) != '\0')) {
      iVar3 = iVar3 + (uint)*(ushort *)(iVar19 + 4);
    }
    uVar8 = *(uint *)(uVar12 + 4);
    uVar5 = uVar12;
  } while (uVar12 != uVar17);
  if (iVar14 != 0) {
    func_0x0c0ec37c();
  }
  if (0x6000 < iVar3) {
    uVar23 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
    if ((uint)uVar23 < 4) goto LAB_0c4cac82;
    uVar20 = 0x2c7b157c;
    in_lr = 0xc4cae53;
    puVar21 = &stack0xffffffe0;
    goto SUB_0c0ec318;
  }
LAB_0c4cadb8:
  if (*param_1 == 0) {
    uVar17 = param_1[9];
    uVar12 = *(uint *)(uVar17 + 4);
    uVar8 = *(uint *)(uVar12 + 4);
    iVar14 = 0;
    uVar5 = uVar8;
    if (uVar17 != uVar12) goto LAB_0c4cadd8;
  }
  else {
    func_0x0c0ec354();
    uVar17 = param_1[9];
    iVar14 = *param_1;
    uVar12 = *(uint *)(uVar17 + 4);
    uVar5 = *(uint *)(uVar12 + 4);
    if (uVar17 != uVar12) {
LAB_0c4cadd8:
      do {
        uVar8 = uVar5;
        uVar12 = *(uint *)(uVar12 + 0x38);
        if (uVar12 != 0) {
          if (iVar14 != 0) {
            func_0x0c0ec37c();
          }
          uVar23 = FUN_0c4ca1c8(0x2c7b13ec);
          uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
          if (2 < (uint)uVar23) {
            uVar20 = 0x2c7b159c;
            in_lr = 0xc4cadf7;
            puVar21 = &stack0xffffffe0;
            goto SUB_0c0ec318;
          }
LAB_0c4cac82:
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          return;
        }
        uVar5 = *(uint *)(uVar8 + 4);
        uVar12 = uVar8;
      } while (uVar8 != uVar17);
    }
    uVar8 = uVar5;
    if (iVar14 != 0) {
      func_0x0c0ec37c();
    }
  }
LAB_0c4cac94:
  uVar12 = (uint)*(byte *)((int)param_1 + 0x31);
  if (uVar12 == 0) {
    cVar2 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar2 + '\x01';
    *(char *)(piVar15[4] + 3) = cVar2;
  }
  else {
    uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar5) {
      uVar5 = (uint)*(byte *)((int)param_1 + 0x2e);
      uVar20 = 0x2c7b15c0;
      in_lr = 0xc4cae3f;
      puVar21 = &stack0xffffffe0;
      goto SUB_0c0ec318;
    }
    *(undefined1 *)(piVar15[4] + 3) = *(undefined1 *)((int)param_1 + 0x2e);
    *(byte *)(piVar15[4] + 2) = *(byte *)(piVar15[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar15 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar8 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar8) {
    func_0x0c0ec318(0x2c7b1508,*(undefined1 *)(piVar15[4] + 3));
  }
  iVar14 = piVar15[0xe];
  piVar15[0xe] = iVar14 + 1;
  if (2 < iVar14) {
    uVar8 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar8) {
      func_0x0c0ec318(0x2c7b1538);
    }
    if ((code *)piVar15[8] != (code *)0x0) {
      (*(code *)piVar15[8])(*(undefined2 *)((int)param_1 + 6),0xffffffff,piVar15[9]);
    }
    cVar2 = *(char *)(piVar15[4] + 3);
    *(undefined1 *)((int)param_1 + 0x31) = 1;
    *(char *)(param_1 + 0xb) = cVar2 + '\x01';
    if (*param_1 != 0) {
      func_0x0c0ec354();
    }
    iVar14 = *piVar15;
    *(int *)piVar15[1] = iVar14;
    *(int *)(iVar14 + 4) = piVar15[1];
    *piVar15 = 0;
    piVar15[1] = 0;
    if (*param_1 != 0) {
      func_0x0c0ec37c();
    }
    unaff_r7 = iVar19;
    if ((int *)piVar15[4] == (int *)0x0) {
      if (piVar15[0xc] != 0) {
        func_0x0c0e9410();
        func_0x0c0e9368(piVar15[0xc]);
      }
      in_lr = 0xc4cac71;
      register0x00000054 = (BADSPACEBASE *)&stack0xffffffe0;
    }
    else {
      in_lr = 0xc4cac59;
      piVar15 = (int *)piVar15[4];
      register0x00000054 = (BADSPACEBASE *)&stack0xffffffe0;
    }
    goto SUB_0c0e0aa0;
  }
LAB_0c4cacac:
  uVar8 = piVar15[4];
  if ((*(byte *)(uVar8 + 2) & 0xf) == 3) {
    if (*(char *)(uVar8 + 8) == '\a') {
LAB_0c4cacd4:
      uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar5) {
        uVar12 = piVar15[4];
        uVar20 = 0x2c7b15e0;
        uVar5 = (uint)*(ushort *)(uVar12 + 4);
        in_lr = 0xc4cad21;
        puVar21 = &stack0xffffffe0;
        goto SUB_0c0ec318;
      }
LAB_0c4cacde:
      uVar8 = piVar15[4];
    }
    else {
      uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar8 = piVar15[4];
      if (3 < uVar5) {
        uVar12 = (uint)*(ushort *)(uVar8 + 4);
        uVar20 = 0x2c7b161c;
        uVar8 = (uint)*(byte *)((int)param_1 + 0x2e);
        uVar5 = (uint)*(byte *)(param_1 + 0xb);
        in_lr = 0xc4cacf7;
        puVar21 = &stack0xffffffe0;
        goto SUB_0c0ec318;
      }
    }
    uVar12 = *(byte *)(uVar8 + 2) & 0xf;
  }
  else {
LAB_0c4cab38:
    uVar8 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar8) {
      uVar8 = *(byte *)(piVar15[4] + 2) & 0xf;
      if (uVar8 < 4) {
        uVar20 = *(undefined4 *)(uVar8 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar20 = 0x2c7b0a88;
      }
      func_0x0c0ec318(0x2c7b1668,uVar20,*(undefined1 *)(piVar15[4] + 3));
    }
    uVar8 = piVar15[4];
    uVar12 = *(byte *)(uVar8 + 2) & 0xf;
    if (uVar12 == 2) {
      uVar23 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
      if (2 < (uint)uVar23) {
        uVar20 = 0x2c7b1694;
        in_lr = 0xc4cad11;
        puVar21 = &stack0xffffffe0;
        goto SUB_0c0ec318;
      }
      goto LAB_0c4cacde;
    }
  }
  if (uVar12 == 3) {
    bVar1 = *(byte *)(uVar8 + 8);
    uVar9 = (ushort)bVar1;
    if (bVar1 != 7) {
      uVar9 = 1;
    }
    if (bVar1 != 7) {
      *(ushort *)((int)piVar15 + 0x35) = uVar9;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar15 + 0x35) = 0;
  }
  uVar12 = 0;
  *(undefined1 *)(piVar15 + 0xd) = 1;
  param_1[6] = 0;
  uVar8 = piVar15[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = uVar8;
  param_1[8] = (int)piVar15;
  iVar19 = param_1[7];
  if (iVar19 == 0) {
    uVar23 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar5 = (uint)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 != 0) {
      uVar20 = 0x2c7b13f4;
      iVar19 = unaff_r7;
      puVar21 = (undefined1 *)register0x00000054;
SUB_0c0ec318:
      *(uint *)(puVar21 + -4) = uVar12;
      *(uint *)(puVar21 + -8) = uVar8;
      *(uint *)(puVar21 + -0xc) = uVar5;
      *(undefined4 *)(puVar21 + -0x10) = uVar20;
      *(undefined4 *)(puVar21 + -0x14) = in_lr;
      *(int *)(puVar21 + -0x18) = iVar19;
      *(undefined1 **)(puVar21 + -0x1c) = puVar21 + -0xc;
      func_0x0c06aeb8(6,*(undefined4 *)(puVar21 + -0x10));
      return;
    }
  }
  else {
    uVar8 = *(ushort *)(iVar19 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar5 = (uint)*(ushort *)(param_1 + 0x12);
      piVar15 = (int *)func_0x0c0e0a8c(uVar5);
      if (piVar15 != (int *)0x0) {
        func_0x0c4349c0(piVar15,0,uVar5);
        iVar14 = param_1[6];
        if (iVar14 == 0) {
          if (uVar5 < uVar8) {
            func_0x0c4349f0(piVar15,iVar19,uVar5);
            param_1[6] = param_1[6] + uVar5;
          }
          else {
            func_0x0c4349f0(piVar15,iVar19,uVar8);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar5 = uVar8;
          }
        }
        else if ((int)uVar5 < (int)(uVar8 - iVar14)) {
          func_0x0c4349f0(piVar15,iVar14 + iVar19,uVar5);
          param_1[6] = param_1[6] + uVar5;
        }
        else {
          uVar5 = uVar8 - iVar14 & 0xffff;
          func_0x0c4349f0(piVar15,iVar14 + iVar19,uVar5);
          *(undefined1 *)(param_1 + 5) = 1;
        }
        if ((code *)param_1[2] != (code *)0x0) {
          (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),piVar15,uVar5);
        }
SUB_0c0e0aa0:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(int *)((int)register0x00000054 + -8) = unaff_r7;
        func_0x0c070790(piVar15);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar19,uVar8);
        return;
      }
    }
  }
  return;
}


