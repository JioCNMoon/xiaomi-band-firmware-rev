//  @ 0xc4cae8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4caee2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4caf42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4caf5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cad0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cac54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cac6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cacf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cad1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cadf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae4e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cae6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cafa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cae72) */
/* WARNING: Removing unreachable block (ram,0x0c4cae52) */
/* WARNING: Removing unreachable block (ram,0x0c4cadf6) */
/* WARNING: Removing unreachable block (ram,0x0c4cae3e) */
/* WARNING: Removing unreachable block (ram,0x0c4cad20) */
/* WARNING: Removing unreachable block (ram,0x0c4cacf6) */
/* WARNING: Removing unreachable block (ram,0x0c4cac70) */
/* WARNING: Removing unreachable block (ram,0x0c4cac58) */
/* WARNING: Removing unreachable block (ram,0x0c4cad10) */
/* WARNING: Removing unreachable block (ram,0x0c4caf46) */
/* WARNING: Removing unreachable block (ram,0x0c4cafac) */

void FUN_0c4cae8c(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint unaff_r4;
  int *piVar17;
  undefined4 unaff_r5;
  int iVar18;
  uint uVar19;
  int iVar20;
  int unaff_r7;
  uint *puVar21;
  undefined4 in_lr;
  undefined8 uVar22;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  puVar21 = (uint *)&stack0xfffffff0;
  if (*param_1 == 0) {
    piVar8 = (int *)param_1[9];
    piVar17 = (int *)piVar8[1];
    piVar14 = (int *)piVar17[1];
    iVar4 = 0;
    if (piVar8 != piVar17) goto LAB_0c4caea8;
  }
  else {
    func_0x0c0ec354();
    piVar8 = (int *)param_1[9];
    iVar4 = *param_1;
    piVar17 = (int *)piVar8[1];
    piVar14 = (int *)piVar17[1];
    if (piVar8 != piVar17) {
LAB_0c4caea8:
      do {
        piVar15 = piVar14;
        if (piVar17[4] == param_1[7]) {
          if (iVar4 != 0) {
            func_0x0c0ec37c();
          }
          uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
          if (3 < uVar5) {
            uVar6 = 0x2c7b16b4;
            uVar5 = (uint)*(byte *)(param_1[7] + 3);
            uVar16 = *(byte *)(param_1[7] + 2) & 0xf;
            if (uVar16 < 4) {
              uVar9 = *(uint *)(uVar16 * 4 + 0x2c7b1d5c);
            }
            else {
              uVar9 = 0x2c7b0a88;
            }
            in_lr = 0xc4caee7;
            goto SUB_0c0ec318;
          }
          *(undefined1 *)(piVar17 + 0xd) = 0;
          if (*(char *)((int)piVar17 + 0x35) != '\0') {
            iVar4 = piVar17[0xc];
            if (iVar4 == 0) {
              func_0x0c0e9300(piVar17 + 0xc,0xc54b169,0);
              iVar4 = piVar17[0xc];
              if (iVar4 != 0) goto LAB_0c4cafc0;
            }
            else {
LAB_0c4cafc0:
              uVar6 = 6000;
              if (*(ushort *)(param_1 + 0x12) < 0xc9) {
                uVar6 = 16000;
              }
              func_0x0c0e9398(iVar4,uVar6,piVar17);
            }
            if ((piVar17[0xe] == 0) && ((code *)piVar17[10] != (code *)0x0)) {
              (*(code *)piVar17[10])(*(undefined2 *)((int)param_1 + 6),0,piVar17[0xb]);
              piVar17[10] = 0;
            }
            goto FUN_0c4caa98;
          }
          if ((*(byte *)(param_1[7] + 2) & 0xe) == 0) {
            iVar4 = func_0x0c0eb6d8();
            param_1[0x10] = iVar4 / 1000;
          }
          if ((int)((uint)*(byte *)(piVar17[4] + 2) << 0x1b) < 0) {
            if ((code *)piVar17[10] != (code *)0x0) {
              (*(code *)piVar17[10])(*(undefined2 *)((int)param_1 + 6),0,piVar17[0xb]);
            }
            if ((code *)piVar17[8] != (code *)0x0) {
              (*(code *)piVar17[8])(*(undefined2 *)((int)param_1 + 6),0,piVar17[9]);
            }
          }
          if (*param_1 != 0) {
            func_0x0c0ec354();
          }
          iVar4 = *piVar17;
          *(int *)piVar17[1] = iVar4;
          *(int *)(iVar4 + 4) = piVar17[1];
          *piVar17 = 0;
          piVar17[1] = 0;
          if (*param_1 != 0) {
            func_0x0c0ec37c();
          }
          iVar4 = unaff_r7;
          register0x00000054 = (BADSPACEBASE *)puVar21;
          if ((int *)piVar17[4] == (int *)0x0) {
            if (piVar17[0xc] != 0) {
              func_0x0c0e9410();
              func_0x0c0e9368(piVar17[0xc]);
            }
            in_lr = 0xc4caf5f;
          }
          else {
            in_lr = 0xc4caf47;
            piVar17 = (int *)piVar17[4];
          }
          goto SUB_0c0e0aa0;
        }
        piVar14 = (int *)piVar15[1];
        piVar17 = piVar15;
      } while (piVar15 != piVar8);
    }
    if (iVar4 != 0) {
      func_0x0c0ec37c();
    }
  }
  uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar5) {
    func_0x0c0ec318(0x2c7b16e8);
  }
  if ((param_1[7] != 0) && (uVar5 = FUN_0c4ca1c8(0x2c7b13ec), 2 < uVar5)) {
    uVar6 = 0x2c7b1730;
    uVar5 = (uint)*(byte *)(param_1[7] + 3);
    uVar16 = *(byte *)(param_1[7] + 2) & 0xf;
    if (uVar16 < 4) {
      uVar9 = *(uint *)(uVar16 * 4 + 0x2c7b1d5c);
    }
    else {
      uVar9 = 0x2c7b0a88;
    }
    in_lr = 0xc4cafad;
SUB_0c0ec318:
    *(uint *)((int)puVar21 + -4) = uVar16;
    *(uint *)((int)puVar21 + -8) = uVar5;
    *(uint *)((int)puVar21 + -0xc) = uVar9;
    *(undefined4 *)((int)puVar21 + -0x10) = uVar6;
    *(undefined4 *)((int)puVar21 + -0x14) = in_lr;
    *(int *)((int)puVar21 + -0x18) = unaff_r7;
    *(undefined1 **)((int)puVar21 + -0x1c) = (undefined1 *)((int)puVar21 + -0xc);
    func_0x0c06aeb8(6,*(undefined4 *)((int)puVar21 + -0x10));
    return;
  }
FUN_0c4caa98:
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  if (*(char *)((int)param_1 + 0x2d) == '\x01') {
    return;
  }
  iVar18 = param_1[9];
  iVar4 = *(int *)(iVar18 + 4);
  puVar21 = &uStack_20;
  if (iVar18 == iVar4) {
    return;
  }
  uStack_18 = unaff_r4;
  iStack_14 = unaff_r5;
  if (*param_1 == 0) {
    iVar11 = *(int *)(iVar4 + 4);
    iVar3 = 0;
LAB_0c4caacc:
    iVar20 = 0;
    do {
      iVar12 = iVar11;
      if ((*(byte *)(*(int *)(iVar4 + 0x10) + 2) & 0xf) == 3) {
        iVar20 = iVar20 + (uint)*(ushort *)(*(int *)(iVar4 + 0x10) + 4);
      }
      iVar11 = *(int *)(iVar12 + 4);
      iVar4 = iVar12;
    } while (iVar12 != iVar18);
    if (iVar3 != 0) {
      func_0x0c0ec37c();
    }
    if (0xfff < iVar20) goto LAB_0c4caaf6;
  }
  else {
    func_0x0c0ec354();
    iVar18 = param_1[9];
    iVar3 = *param_1;
    iVar4 = *(int *)(iVar18 + 4);
    iVar11 = *(int *)(iVar4 + 4);
    if (iVar18 != iVar4) goto LAB_0c4caacc;
    if (iVar3 != 0) {
      func_0x0c0ec37c();
    }
  }
  pcVar13 = (code *)param_1[4];
  if ((pcVar13 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar7 = 0;
    }
    else {
      func_0x0c0e9410();
      pcVar13 = (code *)param_1[4];
      uVar7 = (undefined1)param_1[1];
    }
    (*pcVar13)(*(undefined2 *)((int)param_1 + 6),uVar7);
  }
LAB_0c4caaf6:
  iVar4 = 0x2c7b1538;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  piVar17 = (int *)0x0;
LAB_0c4cab06:
  iVar18 = *param_1;
  if (iVar18 != 0) {
    func_0x0c0ec354();
    iVar18 = *param_1;
  }
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)((int *)param_1[9])[1];
    if ((int *)param_1[9] == piVar17) goto LAB_0c4cac7c;
  }
  else {
    piVar17 = (int *)piVar17[1];
    if ((int *)param_1[9] == piVar17) {
LAB_0c4cac7c:
      if (iVar18 != 0) {
        func_0x0c0ec37c();
      }
      goto LAB_0c4cac82;
    }
  }
  if (iVar18 != 0) {
    func_0x0c0ec37c();
  }
  if (piVar17 == (int *)0x0) goto LAB_0c4cac82;
  uVar5 = piVar17[4];
  if ((*(byte *)(uVar5 + 2) & 0xf) != 3) goto LAB_0c4cab38;
  if (*(char *)(uVar5 + 8) == '\a') goto LAB_0c4cacd4;
  if (*(char *)((int)piVar17 + 0x35) != '\0') goto code_r0x0c4cabe8;
  uVar5 = (uint)*(byte *)(param_1 + 0xb);
  uVar16 = *(byte *)((int)param_1 + 0x2e) - uVar5 & 0xff;
  if (0x1f < uVar16) {
    uVar22 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((uint)uVar22 < 4) goto LAB_0c4cac82;
    uVar6 = 0x2c7b155c;
    in_lr = 0xc4cae73;
    unaff_r7 = iVar4;
    goto SUB_0c0ec318;
  }
  if (*param_1 == 0) {
    uVar19 = param_1[9];
    uVar9 = *(uint *)(uVar19 + 4);
    uVar5 = *(uint *)(uVar9 + 4);
    iVar18 = 0;
    if (uVar9 == uVar19) goto LAB_0c4cac94;
  }
  else {
    func_0x0c0ec354();
    uVar19 = param_1[9];
    iVar18 = *param_1;
    uVar9 = *(uint *)(uVar19 + 4);
    uVar5 = *(uint *)(uVar9 + 4);
    if (uVar19 == uVar9) {
      if (iVar18 == 0) goto LAB_0c4cac94;
      func_0x0c0ec37c();
      goto LAB_0c4cadb8;
    }
  }
  iVar3 = 0;
  do {
    uVar16 = uVar5;
    iVar4 = *(int *)(uVar9 + 0x10);
    if (((*(byte *)(iVar4 + 2) & 0xf) == 3) && (*(char *)(uVar9 + 0x35) != '\0')) {
      iVar3 = iVar3 + (uint)*(ushort *)(iVar4 + 4);
    }
    uVar5 = *(uint *)(uVar16 + 4);
    uVar9 = uVar16;
  } while (uVar16 != uVar19);
  if (iVar18 != 0) {
    func_0x0c0ec37c();
  }
  if (0x6000 < iVar3) {
    uVar22 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
    if ((uint)uVar22 < 4) goto LAB_0c4cac82;
    uVar6 = 0x2c7b157c;
    in_lr = 0xc4cae53;
    unaff_r7 = iVar4;
    puVar21 = &uStack_20;
    goto SUB_0c0ec318;
  }
LAB_0c4cadb8:
  if (*param_1 == 0) {
    uVar19 = param_1[9];
    uVar9 = *(uint *)(uVar19 + 4);
    uVar5 = *(uint *)(uVar9 + 4);
    iVar18 = 0;
    uVar16 = uVar5;
    if (uVar19 != uVar9) goto LAB_0c4cadd8;
  }
  else {
    func_0x0c0ec354();
    uVar19 = param_1[9];
    iVar18 = *param_1;
    uVar9 = *(uint *)(uVar19 + 4);
    uVar16 = *(uint *)(uVar9 + 4);
    if (uVar19 != uVar9) {
LAB_0c4cadd8:
      do {
        uVar5 = uVar16;
        uVar16 = *(uint *)(uVar9 + 0x38);
        if (uVar16 != 0) {
          if (iVar18 != 0) {
            func_0x0c0ec37c();
          }
          uVar22 = FUN_0c4ca1c8(0x2c7b13ec);
          uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
          if (2 < (uint)uVar22) {
            uVar6 = 0x2c7b159c;
            in_lr = 0xc4cadf7;
            unaff_r7 = iVar4;
            puVar21 = &uStack_20;
            goto SUB_0c0ec318;
          }
LAB_0c4cac82:
          *(undefined1 *)((int)param_1 + 0x2d) = 0;
          return;
        }
        uVar16 = *(uint *)(uVar5 + 4);
        uVar9 = uVar5;
      } while (uVar5 != uVar19);
    }
    uVar5 = uVar16;
    if (iVar18 != 0) {
      func_0x0c0ec37c();
    }
  }
LAB_0c4cac94:
  uVar16 = (uint)*(byte *)((int)param_1 + 0x31);
  if (uVar16 == 0) {
    cVar2 = *(char *)((int)param_1 + 0x2e);
    *(char *)((int)param_1 + 0x2e) = cVar2 + '\x01';
    *(char *)(piVar17[4] + 3) = cVar2;
  }
  else {
    uVar9 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar9) {
      uVar9 = (uint)*(byte *)((int)param_1 + 0x2e);
      uVar6 = 0x2c7b15c0;
      in_lr = 0xc4cae3f;
      unaff_r7 = iVar4;
      puVar21 = &uStack_20;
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
  uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
  if (2 < uVar5) {
    func_0x0c0ec318(0x2c7b1508,*(undefined1 *)(piVar17[4] + 3));
  }
  iVar18 = piVar17[0xe];
  piVar17[0xe] = iVar18 + 1;
  if (2 < iVar18) {
    uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar5) {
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
    iVar18 = *piVar17;
    *(int *)piVar17[1] = iVar18;
    *(int *)(iVar18 + 4) = piVar17[1];
    *piVar17 = 0;
    piVar17[1] = 0;
    if (*param_1 != 0) {
      func_0x0c0ec37c();
    }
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
  uVar5 = piVar17[4];
  if ((*(byte *)(uVar5 + 2) & 0xf) == 3) {
    if (*(char *)(uVar5 + 8) == '\a') {
LAB_0c4cacd4:
      uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
      if (3 < uVar16) {
        uVar16 = piVar17[4];
        uVar6 = 0x2c7b15e0;
        uVar9 = (uint)*(ushort *)(uVar16 + 4);
        in_lr = 0xc4cad21;
        unaff_r7 = iVar4;
        puVar21 = &uStack_20;
        goto SUB_0c0ec318;
      }
LAB_0c4cacde:
      uVar5 = piVar17[4];
    }
    else {
      uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar5 = piVar17[4];
      if (3 < uVar16) {
        uVar16 = (uint)*(ushort *)(uVar5 + 4);
        uVar6 = 0x2c7b161c;
        uStack_20 = (uint)*(byte *)(uVar5 + 3);
        uVar5 = (uint)*(byte *)((int)param_1 + 0x2e);
        uVar9 = (uint)*(byte *)(param_1 + 0xb);
        in_lr = 0xc4cacf7;
        unaff_r7 = iVar4;
        puVar21 = &uStack_20;
        goto SUB_0c0ec318;
      }
    }
    uVar16 = *(byte *)(uVar5 + 2) & 0xf;
  }
  else {
LAB_0c4cab38:
    uVar5 = FUN_0c4ca1c8(0x2c7b13ec);
    if (3 < uVar5) {
      uVar5 = *(byte *)(piVar17[4] + 2) & 0xf;
      if (uVar5 < 4) {
        uVar6 = *(undefined4 *)(uVar5 * 4 + 0x2c7b1d5c);
      }
      else {
        uVar6 = 0x2c7b0a88;
      }
      func_0x0c0ec318(0x2c7b1668,uVar6,*(undefined1 *)(piVar17[4] + 3));
    }
    uVar5 = piVar17[4];
    uVar16 = *(byte *)(uVar5 + 2) & 0xf;
    if (uVar16 == 2) {
      uVar22 = FUN_0c4ca1c8(0x2c7b13ec);
      uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
      if (2 < (uint)uVar22) {
        uVar6 = 0x2c7b1694;
        in_lr = 0xc4cad11;
        unaff_r7 = iVar4;
        puVar21 = &uStack_20;
        goto SUB_0c0ec318;
      }
      goto LAB_0c4cacde;
    }
  }
  if (uVar16 == 3) {
    bVar1 = *(byte *)(uVar5 + 8);
    uVar10 = (ushort)bVar1;
    if (bVar1 != 7) {
      uVar10 = 1;
    }
    if (bVar1 != 7) {
      *(ushort *)((int)piVar17 + 0x35) = uVar10;
    }
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    *(undefined2 *)((int)piVar17 + 0x35) = 0;
  }
  uVar16 = 0;
  *(undefined1 *)(piVar17 + 0xd) = 1;
  param_1[6] = 0;
  uVar5 = piVar17[4];
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[7] = uVar5;
  param_1[8] = (int)piVar17;
  uStack_1c = iStack_14;
  uStack_20 = uStack_18;
  iVar4 = param_1[7];
  iStack_14 = unaff_r7;
  if (iVar4 != 0) {
    uVar5 = *(ushort *)(iVar4 + 4) + 8 & 0xffff;
    if (*(char *)(param_1[8] + 0x3c) == '\0') {
      uVar16 = (uint)*(ushort *)(param_1 + 0x12);
      piVar17 = (int *)func_0x0c0e0a8c(uVar16);
      if (piVar17 != (int *)0x0) {
        func_0x0c4349c0(piVar17,0,uVar16);
        iVar18 = param_1[6];
        if (iVar18 == 0) {
          if (uVar16 < uVar5) {
            func_0x0c4349f0(piVar17,iVar4,uVar16);
            param_1[6] = param_1[6] + uVar16;
          }
          else {
            func_0x0c4349f0(piVar17,iVar4,uVar5);
            *(undefined1 *)(param_1 + 5) = 1;
            uVar16 = uVar5;
          }
        }
        else if ((int)uVar16 < (int)(uVar5 - iVar18)) {
          func_0x0c4349f0(piVar17,iVar18 + iVar4,uVar16);
          param_1[6] = param_1[6] + uVar16;
        }
        else {
          uVar16 = uVar5 - iVar18 & 0xffff;
          func_0x0c4349f0(piVar17,iVar18 + iVar4,uVar16);
          *(undefined1 *)(param_1 + 5) = 1;
        }
        iVar4 = iStack_14;
        if ((code *)param_1[2] != (code *)0x0) {
          (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),piVar17,uVar16);
          iVar4 = iStack_14;
        }
SUB_0c0e0aa0:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(int *)((int)register0x00000054 + -8) = iVar4;
        func_0x0c070790(piVar17);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if ((code *)param_1[2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[2])(*(undefined2 *)((int)param_1 + 6),iVar4,uVar5);
        return;
      }
    }
    return;
  }
  uVar22 = FUN_0c4ca1c8(0x2c7b13ec);
  uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 == 0) {
    return;
  }
  uVar6 = 0x2c7b13f4;
  unaff_r7 = iStack_14;
  puVar21 = (uint *)register0x00000054;
  goto SUB_0c0ec318;
}


