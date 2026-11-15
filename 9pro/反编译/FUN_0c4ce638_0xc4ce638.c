//  @ 0xc4ce638  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce6be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce67e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce6c2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce682) */

void FUN_0c4ce638(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_r4;
  byte bVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint unaff_r7;
  uint uVar12;
  undefined4 in_lr;
  bool bVar13;
  undefined8 uVar14;
  uint auStack_30 [2];
  uint uStack_28;
  int *piStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar6 = param_4;
  uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar4) {
    uVar3 = 0x2c7b2dac;
    in_lr = 0xc4ce683;
    uVar4 = 0x2c7b33e0;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar6 = (int *)(uint)*(byte *)((int)param_1 + 0x11e);
  if (piVar6 != (int *)0x0) {
    uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar4 < 4) {
      return;
    }
    uVar3 = 0x2c7b2ec4;
    uVar4 = 0x2c7b33e0;
    param_3 = (int *)(uint)*(byte *)((int)param_1 + 0x11e);
    piVar6 = param_4;
    goto SUB_0c0ec318;
  }
  iVar5 = func_0x0c4cf944(param_1 + 3);
  if (iVar5 != 0) {
    uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar4 < 4) {
      return;
    }
    uVar3 = 0x2c7b2eec;
    uVar4 = 0x2c7b33e0;
    piVar6 = param_4;
    goto SUB_0c0ec318;
  }
  bVar7 = (char)param_1[0x47] + 1;
  piVar9 = (int *)(uint)bVar7;
  *(byte *)((int)param_1 + 0x11d) = bVar7;
  uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar4) {
    uVar3 = 0x2c7b2dc0;
    in_lr = 0xc4ce6c3;
    uVar4 = 0x2c7b33ac;
    param_3 = piVar9;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  param_3 = (int *)*param_1;
  piVar6 = (int *)(uint)*(byte *)(param_1 + 0x50);
  uVar11 = (uint)*(ushort *)((int)param_3 + 0xe);
  if (piVar6 != (int *)0x0) {
    uVar14 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar14 < 4) {
      return;
    }
    uVar3 = 0x2c7b2cc0;
    uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
    goto SUB_0c0ec318;
  }
  piVar6 = (int *)(uint)*(byte *)((int)param_1 + 0x11e);
  uVar4 = uVar11;
  if (piVar6 == piVar9) {
    uStack_1c = unaff_r4;
    uVar1 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar1 < 4) {
      uStack_18 = uStack_1c;
      func_0x0c0ec354(param_1[2]);
      piVar6 = (int *)param_1[0x46];
      piVar10 = param_1 + 0x45;
      piVar8 = (int *)piVar6[1];
      if (piVar6 != piVar10) {
        if (piVar9 == (int *)0x0) {
          do {
            if ((char)piVar6[4] != '\0') {
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],1);
              }
              if (piVar6[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar5 = *piVar6;
              *(int *)piVar6[1] = iVar5;
              *(int *)(iVar5 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              func_0x0c0e0aa0(piVar6);
            }
            bVar13 = piVar10 != piVar8;
            piVar6 = piVar8;
            piVar8 = (int *)piVar8[1];
          } while (bVar13);
        }
        else if (piVar9 == (int *)0x2) {
          do {
            if ((char)piVar6[4] == '\0') {
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3],0);
              }
              if (piVar6[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar5 = *piVar6;
              *(int *)piVar6[1] = iVar5;
              *(int *)(iVar5 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              func_0x0c0e0aa0(piVar6);
            }
            bVar13 = piVar10 != piVar8;
            piVar6 = piVar8;
            piVar8 = (int *)piVar8[1];
          } while (bVar13);
        }
        else if (((int)piVar9 - 1U & 0xff) < 2) {
          do {
            if ((char)param_1[0x47] != '\0') {
              piVar6 = (int *)piVar8[1];
              if (piVar10 != piVar8) goto LAB_0c4ce20c;
              break;
            }
            if ((char)piVar6[4] == '\0') {
              if ((code *)piVar6[5] != (code *)0x0) {
                (*(code *)piVar6[5])(*(undefined2 *)(*param_1 + 0xe),piVar6[3]);
              }
              if (piVar6[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar5 = *piVar6;
              *(int *)piVar6[1] = iVar5;
              *(int *)(iVar5 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              func_0x0c0e0aa0(piVar6);
            }
            bVar13 = piVar10 != piVar8;
            piVar6 = piVar8;
            piVar8 = (int *)piVar8[1];
          } while (bVar13);
        }
        else {
          do {
            bVar13 = piVar10 != piVar8;
            piVar8 = (int *)piVar8[1];
          } while (bVar13);
        }
      }
      iVar5 = param_1[2];
      goto SUB_0c0ec37c;
    }
    uVar3 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = uVar11;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar5 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((int *)(uint)bRam200aef6c != piVar9) {
        if ((int *)(uint)bRam200aef8c == piVar9) goto LAB_0c4ce398;
        piVar6 = (int *)(uint)bRam200aefac;
        if (piVar6 != piVar9) goto LAB_0c4ce364;
        iVar5 = 0x200aefac;
      }
    }
    else {
      if ((int *)(uint)bRam200aef7c == piVar9) goto LAB_0c4ce3fa;
      if ((int *)(uint)bRam200aef9c == piVar9) goto LAB_0c4ce2d6;
      piVar6 = (int *)(uint)bRam200aefbc;
      if (piVar6 != piVar9) goto LAB_0c4ce364;
      iVar5 = 0x200aefbc;
    }
  }
  else {
    iVar5 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((int *)(uint)bRam200aefcc != piVar9) {
        piVar6 = (int *)(uint)bRam200aefec;
        if (piVar6 != piVar9) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar5 = iVar5 + 0x20;
      }
    }
    else if ((int *)(uint)bRam200aefdc == piVar9) {
LAB_0c4ce3fa:
      iVar5 = iVar5 + 0x10;
    }
    else {
      piVar6 = (int *)(uint)bRam200aeffc;
      if (piVar6 != piVar9) {
LAB_0c4ce364:
        iVar5 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar5 == 0) {
          return;
        }
        uVar3 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar5 = iVar5 + 0x30;
    }
  }
  uVar12 = *(uint *)(iVar5 + 2);
  param_3 = *(int **)(iVar5 + 6);
  uVar1 = FUN_0c4ca1c8(0x2c7b2bec);
  piVar6 = (int *)((uint)param_3 & 0xffff);
  if (uVar1 < 4) {
    piVar6 = &iStack_20;
    uStack_28 = uVar12;
    piStack_24 = param_3;
    iVar2 = func_0x0c0e1012(uVar11,uVar12);
    if (iVar2 == 0) {
      *(byte *)((int)param_1 + 0x11f) = bVar7;
      *(undefined1 *)(param_1 + 0x50) = 1;
      piVar6 = (int *)func_0x0c0eb6d8();
      param_1[0x51] = (int)piVar6;
      func_0x0c0e9398(param_1[0x49],*(undefined2 *)(iVar5 + 10));
      uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar4 < 4) {
        return;
      }
      uVar3 = 0x2c7b2d84;
      uVar4 = 0x2c7b33ac;
      param_3 = param_1;
    }
    else {
      iVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar5 == 0) {
        return;
      }
      uVar3 = 0x2c7b2d4c;
    }
  }
  else {
    uVar3 = 0x2c7b2d10;
    auStack_30[0] = (uint)param_3 >> 0x10;
    in_lr = 0xc4ce3d1;
    uVar4 = uVar12 & 0xffff;
    param_3 = (int *)(uVar12 >> 0x10);
    unaff_r7 = uVar11;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(int **)((int)register0x00000054 + -4) = piVar6;
  *(int **)((int)register0x00000054 + -8) = param_3;
  *(uint *)((int)register0x00000054 + -0xc) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
LAB_0c4ce20c:
  do {
    bVar13 = piVar10 != piVar6;
    piVar6 = (int *)piVar6[1];
  } while (bVar13);
  iVar5 = param_1[2];
SUB_0c0ec37c:
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


