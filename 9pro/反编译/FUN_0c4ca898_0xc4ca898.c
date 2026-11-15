//  @ 0xc4ca898  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ca8cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ca936: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ca974: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ca9aa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4caa14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4caa74: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ca93a) */
/* WARNING: Removing unreachable block (ram,0x0c4caa78) */

void FUN_0c4ca898(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  undefined4 unaff_r7;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 in_lr;
  undefined8 uVar16;
  uint auStack_28 [2];
  
  uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar1) {
    uVar2 = 0x2c7b1450;
    uVar1 = *(byte *)(param_2 + 2) & 0xf;
    if (uVar1 < 4) {
      uVar1 = *(uint *)(uVar1 * 4 + 0x2c7b1d5c);
    }
    else {
      uVar1 = 0x2c7b0a88;
    }
    uVar8 = (uint)*(byte *)((int)param_1 + 0x2e);
    auStack_28[0] = (uint)*(byte *)(param_2 + 3);
    uVar5 = (uint)*(byte *)(param_1 + 0xb);
    in_lr = 0xc4ca8d1;
    register0x00000054 = (BADSPACEBASE *)auStack_28;
SUB_0c0ec318:
    *(uint *)((int)register0x00000054 + -4) = uVar8;
    *(uint *)((int)register0x00000054 + -8) = uVar5;
    *(uint *)((int)register0x00000054 + -0xc) = uVar1;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar2;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0x1c) =
         (undefined1 *)((int)register0x00000054 + -0xc);
    func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
    return;
  }
  uVar5 = (uint)*(byte *)(param_2 + 3);
  uVar8 = *(byte *)((int)param_1 + 0x2e) - uVar5 & 0xff;
  if (((uint)*(byte *)((int)param_1 + 0x2e) - (uint)*(byte *)(param_1 + 0xb) & 0xff) < uVar8) {
    uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
    uVar1 = (uint)((ulonglong)uVar16 >> 0x20);
    if (3 < (uint)uVar16) {
      uVar2 = 0x2c7b1490;
      goto SUB_0c0ec318;
    }
  }
  else if ((uint)*(byte *)(param_1 + 0xb) != (uVar5 + 1 & 0xff)) {
    uVar13 = 0x2c7b13ec;
    uVar2 = 0x2c7b14b4;
LAB_0c4ca8f8:
    if (*param_1 != 0) {
      func_0x0c0ec354();
    }
    piVar12 = (int *)0x0;
    do {
      piVar9 = (int *)param_1[9];
      do {
        if (piVar12 == (int *)0x0) {
          piVar12 = (int *)piVar9[1];
          if (piVar9 != piVar12) goto LAB_0c4ca90c;
LAB_0c4ca946:
          iVar3 = *param_1;
          if (iVar3 == 0) {
            return;
          }
          goto SUB_0c0ec37c;
        }
        piVar12 = (int *)piVar12[1];
        if (piVar9 == piVar12) goto LAB_0c4ca946;
LAB_0c4ca90c:
        if (piVar12 == (int *)0x0) goto LAB_0c4ca946;
      } while (*(char *)((int)piVar12 + 0x35) == '\0');
      if (*(char *)(piVar12[4] + 3) == (char)param_1[0xb]) goto LAB_0c4ca970;
      uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
      if (2 < uVar1) {
        uVar8 = piVar12[4];
        uVar1 = (uint)*(byte *)(uVar8 + 3);
        uVar5 = (uint)*(byte *)(param_1 + 0xb);
        in_lr = 0xc4ca93b;
        unaff_r7 = uVar13;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
        goto SUB_0c0ec318;
      }
    } while( true );
  }
  return;
LAB_0c4ca970:
  iVar3 = *param_1;
  if (iVar3 != 0) {
    in_lr = 0xc4ca979;
    unaff_r7 = uVar13;
    register0x00000054 = (BADSPACEBASE *)auStack_28;
    goto SUB_0c0ec37c;
  }
  if ((code *)piVar12[8] != (code *)0x0) {
    (*(code *)piVar12[8])(*(undefined2 *)((int)param_1 + 6),0,piVar12[9]);
  }
  uVar1 = FUN_0c4ca1c8(0x2c7b13ec);
  if (3 < uVar1) {
    func_0x0c0ec318(0x2c7b14e8,*(undefined1 *)(piVar12[4] + 3));
  }
  if (*param_1 != 0) {
    func_0x0c0ec354();
  }
  iVar3 = *piVar12;
  *(int *)piVar12[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar12[1];
  *piVar12 = 0;
  piVar12[1] = 0;
  iVar3 = *param_1;
  if (iVar3 != 0) {
    in_lr = 0xc4ca9af;
    unaff_r7 = uVar13;
    register0x00000054 = (BADSPACEBASE *)auStack_28;
    goto SUB_0c0ec37c;
  }
  if (piVar12[4] != 0) {
    func_0x0c0e0aa0();
    piVar12[4] = 0;
  }
  if (piVar12[0xc] != 0) {
    func_0x0c0e9410();
    func_0x0c0e9368(piVar12[0xc]);
  }
  func_0x0c0e0aa0(piVar12);
  *(char *)(param_1 + 0xb) = (char)param_1[0xb] + '\x01';
  if (*param_1 == 0) {
    iVar10 = param_1[9];
    iVar15 = *(int *)(iVar10 + 4);
    iVar6 = *(int *)(iVar15 + 4);
    iVar3 = 0;
    if (iVar15 != iVar10) goto LAB_0c4ca9f0;
  }
  else {
    func_0x0c0ec354();
    iVar10 = param_1[9];
    iVar3 = *param_1;
    iVar15 = *(int *)(iVar10 + 4);
    iVar6 = *(int *)(iVar15 + 4);
    if (iVar10 == iVar15) {
      if (iVar3 != 0) {
        in_lr = 0xc4caa79;
        unaff_r7 = uVar13;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
        goto SUB_0c0ec37c;
      }
    }
    else {
LAB_0c4ca9f0:
      iVar14 = 0;
      do {
        iVar7 = iVar6;
        if ((*(byte *)(*(int *)(iVar15 + 0x10) + 2) & 0xf) == 3) {
          iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar15 + 0x10) + 4);
        }
        iVar6 = *(int *)(iVar7 + 4);
        iVar15 = iVar7;
      } while (iVar7 != iVar10);
      if (iVar3 != 0) {
        in_lr = 0xc4caa19;
        unaff_r7 = uVar13;
        register0x00000054 = (BADSPACEBASE *)auStack_28;
SUB_0c0ec37c:
        *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
        if (iVar3 == 0) {
          func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
        }
        else {
          func_0x0c03cc28();
        }
        return;
      }
      if (0xfff < iVar14) goto LAB_0c4caa1e;
    }
  }
  pcVar11 = (code *)param_1[4];
  if ((pcVar11 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    if (param_1[0xf] == 0) {
      uVar4 = 0;
    }
    else {
      func_0x0c0e9410();
      pcVar11 = (code *)param_1[4];
      uVar4 = (undefined1)param_1[1];
    }
    (*pcVar11)(*(undefined2 *)((int)param_1 + 6),uVar4);
  }
LAB_0c4caa1e:
  if ((char)param_1[0xb] == (char)(*(char *)(param_2 + 3) + '\x01')) {
    return;
  }
  goto LAB_0c4ca8f8;
}


