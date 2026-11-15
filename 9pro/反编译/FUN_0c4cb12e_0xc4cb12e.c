//  @ 0xc4cb12e  (thumb)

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

void FUN_0c4cb12e(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  int iVar16;
  int *piVar17;
  uint unaff_r4;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint unaff_r7;
  uint uVar22;
  uint *puVar23;
  uint in_lr;
  bool bVar24;
  undefined8 uVar25;
  uint uStack_20;
  
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  uVar6 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar6) {
    func_0x0c0ec318(0x2c7b1788,*(undefined1 *)((int)param_1 + 0x45));
  }
  uVar7 = *(undefined1 *)((int)param_1 + 0x45);
  puVar23 = &uStack_20;
  uStack_20 = unaff_r4;
  puVar4 = (undefined4 *)miwear_notify_unlock_data(1,0);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined1 *)(puVar4[4] + 3) = uVar7;
  piVar9 = (int *)param_1[9];
  piVar17 = (int *)piVar9[1];
  if (piVar9 != piVar17) {
    uVar6 = 0;
    uVar22 = 0x2c7b1768;
    piVar18 = (int *)piVar17[1];
    do {
      if ((((*(byte *)(piVar17[4] + 2) & 0xe) == 0) &&
          (uVar10 = (uint)*(byte *)(puVar4[4] + 3), *(byte *)(piVar17[4] + 3) < uVar10)) &&
         ((char)piVar17[0xd] == '\0')) {
        uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
        if (3 < uVar5) {
          uVar14 = piVar17[4];
          uVar5 = (uint)*(byte *)(uVar14 + 3);
          in_lr = 0xc4cb11d;
          goto SUB_0c0ec318;
        }
        if (*param_1 != 0) {
          func_0x0c0ec354();
        }
        iVar16 = *piVar17;
        *(int *)piVar17[1] = iVar16;
        *(int *)(iVar16 + 4) = piVar17[1];
        *piVar17 = 0;
        piVar17[1] = 0;
        if (*param_1 != 0) {
          func_0x0c0ec37c();
        }
        unaff_r7 = uVar6;
        register0x00000054 = (BADSPACEBASE *)puVar23;
        if ((int *)piVar17[4] == (int *)0x0) {
          if (piVar17[0xc] != 0) {
            func_0x0c0e9410();
            func_0x0c0e9368(piVar17[0xc]);
          }
          in_lr = 0xc4cb0df;
        }
        else {
          in_lr = 0xc4cb0c7;
          piVar17 = (int *)piVar17[4];
        }
        goto SUB_0c0e0aa0;
      }
      bVar24 = piVar18 != piVar9;
      piVar17 = piVar18;
      piVar18 = (int *)piVar18[1];
    } while (bVar24);
  }
  if (*param_1 != 0) {
    func_0x0c0ec354();
    piVar9 = (int *)param_1[9];
  }
  iVar16 = piVar9[1];
  *puVar4 = piVar9;
  puVar4[1] = iVar16;
  *(undefined4 **)piVar9[1] = puVar4;
  piVar9[1] = (int)puVar4;
  if (*param_1 != 0) {
    func_0x0c0ec37c();
  }
  uVar22 = uStack_20;
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar19 = param_1[9];
  iVar16 = *(int *)(iVar19 + 4);
  puVar23 = &uStack_20;
  if (iVar19 == iVar16) {
    return;
  }
  if (*param_1 == 0) {
    iVar12 = *(int *)(iVar16 + 4);
    iVar3 = 0;
LAB_0c4caacc:
    iVar21 = 0;
    do {
      iVar13 = iVar12;
      if ((*(byte *)(*(int *)(iVar16 + 0x10) + 2) & 0xf) == 3) {
        iVar21 = iVar21 + (uint)*(ushort *)(*(int *)(iVar16 + 0x10) + 4);
      }
      iVar12 = *(int *)(iVar13 + 4);
      iVar16 = iVar13;
    } while (iVar13 != iVar19);
    if (iVar3 != 0) {
      func_0x0c0ec37c();
    }
    if (0xfff < iVar21) goto LAB_0c4caaf6;
  }
  else {
    func_0x0c0ec354();
    iVar19 = param_1[9];
    iVar3 = *param_1;
    iVar16 = *(int *)(iVar19 + 4);
    iVar12 = *(int *)(iVar16 + 4);
    if (iVar19 != iVar16) goto LAB_0c4caacc;
    if (iVar3 != 0) {
      func_0x0c0ec37c();
    }
  }
  pcVar15 = (code *)param_1[4];
  if ((pcVar15 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar7 = 0;
    }
    else {
      func_0x0c0e9410();
      pcVar15 = (code *)param_1[4];
      uVar7 = (undefined1)param_1[1];
    }
    (*pcVar15)(*(undefined2 *)((int)param_1 + 6),uVar7);
  }
LAB_0c4caaf6:
  uVar6 = 0x2c7b1538;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  piVar17 = (int *)0x0;
LAB_0c4cab06:
  iVar16 = *param_1;
  if (iVar16 != 0) {
    func_0x0c0ec354();
    iVar16 = *param_1;
  }
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar17) goto LAB_0c4cac7c;
  }
  else {
    piVar17 = (int *)piVar17[1];
    if ((int *)param_1[9] == piVar17) {
LAB_0c4cac7c:
      if (iVar16 != 0) {
        func_0x0c0ec37c();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar16 != 0) {
    func_0x0c0ec37c();
  }
  if (piVar17 == (int *)0x0) goto LAB_0c4cac82;
  uVar10 = piVar17[4];
  if ((*(byte *)(uVar10 + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(uVar10 + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar17 + 0x35) != '\0') goto code_r0x0c4cabe8;
  uVar10 = (uint)*(byte *)(param_1 + 0xb);
  uVar14 = *(byte *)((int)param_1 + 0x2e) - uVar10 & 0xff;
  if (0x1f < uVar14) {
    uVar25 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
    if ((uint)uVar25 < 4) goto LAB_0c4cac82;
    uVar22 = 0x2c7b155c;
    in_lr = 0xc4cae73;
    goto SUB_0c0ec318;
  }
  if (*param_1 == 0) {
    uVar20 = param_1[9];
    uVar5 = *(uint *)(uVar20 + 4);
    uVar10 = *(uint *)(uVar5 + 4);
    iVar16 = 0;
    if (uVar5 == uVar20) goto LAB_0c4cac94;
  }
  else {
    func_0x0c0ec354();
    uVar20 = param_1[9];
    iVar16 = *param_1;
    uVar5 = *(uint *)(uVar20 + 4);
    uVar10 = *(uint *)(uVar5 + 4);
    if (uVar20 == uVar5) {
      if (iVar16 == 0) goto LAB_0c4cac94;
      func_0x0c0ec37c();
      goto LAB_0c4cadb8;
    }
  }
  iVar19 = 0;
  do {
    uVar14 = uVar10;
    uVar6 = *(uint *)(uVar5 + 0x10);
    if (((*(byte *)(uVar6 + 2) & 0xf) == 3) && (*(char *)(uVar5 + 0x35) != '\0')) {
      iVar19 = iVar19 + (uint)*(ushort *)(uVar6 + 4);
    }
    uVar10 = *(uint *)(uVar14 + 4);
    uVar5 = uVar14;
  } while (uVar14 != uVar20);
  if (iVar16 != 0) {
    func_0x0c0ec37c();
  }
  if (0x6000 < iVar19) {
    uVar25 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
    if ((uint)uVar25 < 4) goto LAB_0c4cac82;
    uVar22 = 0x2c7b157c;
    in_lr = 0xc4cae53;
    puVar23 = &uStack_20;
    goto SUB_0c0ec318;
  }
LAB_0c4cadb8:
  if (*param_1 == 0) {
    uVar20 = param_1[9];
    uVar14 = *(uint *)(uVar20 + 4);
    uVar10 = *(uint *)(uVar14 + 4);
    iVar16 = 0;
    uVar5 = uVar10;
    if (uVar20 != uVar14) goto LAB_0c4cadd8;
  }
  else {
    func_0x0c0ec354();
    uVar20 = param_1[9];
    iVar16 = *param_1;
    uVar14 = *(uint *)(uVar20 + 4);
    uVar5 = *(uint *)(uVar14 + 4);
    if (uVar20 != uVar14) {
LAB_0c4cadd8:
      do {
        uVar10 = uVar5;
        uVar14 = *(uint *)(uVar14 + 0x38);
        if (uVar14 != 0) {
          if (iVar16 != 0) {
            func_0x0c0ec37c();
          }
          uVar25 = FUN_0c4ca1c8(0x2c7b13ec);
          uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
          if (2 < (uint)uVar25) {
            uVar22 = 0x2c7b159c;
            in_lr = 0xc4cadf7;
            puVar23 = &uStack_20;
            goto SUB_0c0ec318;
          }
LAB_0c4cac82:
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          return;
        }
        uVar5 = *(uint *)(uVar10 + 4);
        uVar14 = uVar10;
      } while (uVar10 != uVar20);
    }
    uVar10 = uVar5;
    if (iVar16 != 0) {
      func_0x0c0ec37c();
    }
  }
LAB_0c4cac94:
  uVar14 = (uint)*(byte *)((int)param_1 + 0x31);
  if (uVar14 == 0) {
    cVar2 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar2 + '\x01';
    *(char *)(piVar17[4] + 3) = cVar2;
  }
  else {
    uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar5) {
      uVar5 = (uint)*(byte *)((int)param_1 + 0x2e);
      uVar22 = 0x2c7b15c0;
      in_lr = 0xc4cae3f;
      puVar23 = &uStack_20;
      goto SUB_0c0ec318;
    }
    *(undefined1 *)(piVar17[4] + 3) = *(undefined1 *)((int)param_1 + 0x2e);
    *(byte *)(piVar17[4] + 2) = *(byte *)(piVar17[4] + 2) | 0x10;
  }
  goto LAB_0c4cacac;
code_r0x0c4cabe8:
  if (*(char *)((int)piVar17 + 0x36) != '\0') goto code_r0x0c4cabf0;
  goto LAB_0c4cab06;
code_r0x0c4cabf0:
  uVar10 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar10) {
    func_0x0c0ec318(0x2c7b1508,*(undefined1 *)(piVar17[4] + 3));
  }
  iVar16 = piVar17[0xe];
  piVar17[0xe] = iVar16 + 1;
  if (2 < iVar16) {
    uVar22 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar22) {
      func_0x0c0ec318(0x2c7b1538);
    }
    if ((code *)piVar17[8] != (code *)0x0) {
      (*(code *)piVar17[8])(*(undefined2 *)((int)param_1 + 6),0xffffffff,piVar17[9]);
    }
    cVar2 = *(char *)(piVar17[4] + 3);
    *(undefined1 *)((int)param_1 + 0x31) = 1;
    *(char *)(param_1 + 0xb) = cVar2 + '\x01';
    if (*param_1 != 0) {
      func_0x0c0ec354();
    }
    iVar16 = *piVar17;
    *(int *)piVar17[1] = iVar16;
    *(int *)(iVar16 + 4) = piVar17[1];
    *piVar17 = 0;
    piVar17[1] = 0;
    if (*param_1 != 0) {
      func_0x0c0ec37c();
    }
    unaff_r7 = uVar6;
    if ((int *)piVar17[4] == (int *)0x0) {
      if (piVar17[0xc] != 0) {
        func_0x0c0e9410();
        func_0x0c0e9368(piVar17[0xc]);
      }
      in_lr = 0xc4cac71;
      register0x00000054 = (BADSPACEBASE *)&uStack_20;
    }
    else {
      in_lr = 0xc4cac59;
      piVar17 = (int *)piVar17[4];
      register0x00000054 = (BADSPACEBASE *)&uStack_20;
    }
    goto SUB_0c0e0aa0;
  }
LAB_0c4cacac:
  uVar10 = piVar17[4];
  if ((*(byte *)(uVar10 + 2) & 0xf) == 3) {
    if (*(char *)(uVar10 + 8) == '\a') {
LAB_0c4cacd4:
      uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar5) {
        uVar14 = piVar17[4];
        uVar22 = 0x2c7b15e0;
        uVar5 = (uint)*(ushort *)(uVar14 + 4);
        in_lr = 0xc4cad21;
        puVar23 = &uStack_20;
        goto SUB_0c0ec318;
      }
LAB_0c4cacde:
      uVar10 = piVar17[4];
    }
    else {
      uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar10 = piVar17[4];
      if (3 < uVar5) {
        uVar14 = (uint)*(ushort *)(uVar10 + 4);
        uVar22 = 0x2c7b161c;
        uStack_20 = (uint)*(byte *)(uVar10 + 3);
        uVar10 = (uint)*(byte *)((int)param_1 + 0x2e);
        uVar5 = (uint)*(byte *)(param_1 + 0xb);
        in_lr = 0xc4cacf7;
        puVar23 = &uStack_20;
        goto SUB_0c0ec318;
      }
    }
    uVar14 = *(byte *)(uVar10 + 2) & 0xf;
  }
  else {
LAB_0c4cab38:
    uVar10 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar10) {
      uVar10 = *(byte *)(piVar17[4] + 2) & 0xf;
      if (uVar10 < 4) {
        uVar8 = *(undefined4 *)(uVar10 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar8 = 0x2c7b0a88;
      }
      func_0x0c0ec318(0x2c7b1668,uVar8,*(undefined1 *)(piVar17[4] + 3));
    }
    uVar10 = piVar17[4];
    uVar14 = *(byte *)(uVar10 + 2) & 0xf;
    if (uVar14 == 2) {
      uVar25 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
      if (2 < (uint)uVar25) {
        uVar22 = 0x2c7b1694;
        in_lr = 0xc4cad11;
        puVar23 = &uStack_20;
        goto SUB_0c0ec318;
      }
      goto LAB_0c4cacde;
    }
  }
  if (uVar14 == 3) {
    bVar1 = *(byte *)(uVar10 + 8);
    uVar11 = (ushort)bVar1;
    if (bVar1 != 7) {
      uVar11 = 1;
    }
    if (bVar1 != 7) {
      *(ushort *)((int)piVar17 + 0x35) = uVar11;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar17 + 0x35) = 0;
  }
  uVar14 = 0;
  *(undefined1 *)(piVar17 + 0xd) = 1;
  param_1[6] = 0;
  uVar10 = piVar17[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = uVar10;
  param_1[8] = (int)piVar17;
  iVar16 = param_1[7];
  if (iVar16 == 0) {
    uStack_20 = uVar22;
    uVar25 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar5 = (uint)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 != 0) {
      uVar22 = 0x2c7b13f4;
      uVar6 = unaff_r7;
      puVar23 = (uint *)register0x00000054;
SUB_0c0ec318:
      puVar23[-1] = uVar14;
      puVar23[-2] = uVar10;
      puVar23[-3] = uVar5;
      puVar23[-4] = uVar22;
      puVar23[-5] = in_lr;
      puVar23[-6] = uVar6;
      puVar23[-7] = (uint)(puVar23 + -3);
      func_0x0c06aeb8(6,puVar23[-4]);
      return;
    }
  }
  else {
    uVar6 = *(ushort *)(iVar16 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar22 = (uint)*(ushort *)(param_1 + 0x12);
      piVar17 = (int *)func_0x0c0e0a8c(uVar22);
      if (piVar17 != (int *)0x0) {
        func_0x0c4349c0(piVar17,0,uVar22);
        iVar19 = param_1[6];
        if (iVar19 == 0) {
          if (uVar22 < uVar6) {
            func_0x0c4349f0(piVar17,iVar16,uVar22);
            param_1[6] = param_1[6] + uVar22;
          }
          else {
            func_0x0c4349f0(piVar17,iVar16,uVar6);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar22 = uVar6;
          }
        }
        else if ((int)uVar22 < (int)(uVar6 - iVar19)) {
          func_0x0c4349f0(piVar17,iVar19 + iVar16,uVar22);
          param_1[6] = param_1[6] + uVar22;
        }
        else {
          uVar22 = uVar6 - iVar19 & 0xffff;
          func_0x0c4349f0(piVar17,iVar19 + iVar16,uVar22);
          *(undefined1 *)(param_1 + 5) = 1;
        }
        if ((code *)param_1[2] != (code *)0x0) {
          (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),piVar17,uVar22);
        }
SUB_0c0e0aa0:
        *(uint *)((int)register0x00000054 + -4) = in_lr;
        *(uint *)((int)register0x00000054 + -8) = unaff_r7;
        func_0x0c070790(piVar17);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar16,uVar6);
        return;
      }
    }
  }
  return;
}


