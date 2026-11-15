//  @ 0xc4ce294  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */

void FUN_0c4ce294(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint unaff_r7;
  uint uVar10;
  uint uVar11;
  undefined4 in_lr;
  bool bVar12;
  undefined8 uVar13;
  uint auStack_30 [2];
  uint uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  
  piVar5 = (int *)*param_1;
  puVar6 = (undefined1 *)(uint)*(byte *)(param_1 + 0x50);
  uVar10 = (uint)*(ushort *)((int)piVar5 + 0xe);
  if (puVar6 != (undefined1 *)0x0) {
    uVar13 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar13 < 4) {
      return;
    }
    uVar3 = 0x2c7b2cc0;
    uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
    goto SUB_0c0ec318;
  }
  puVar6 = (undefined1 *)(uint)*(byte *)((int)param_1 + 0x11e);
  uVar4 = uVar10;
  if (puVar6 == param_2) {
    uVar1 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar1 < 4) {
      func_0x0c0ec354(param_1[2]);
      piVar5 = (int *)param_1[0x46];
      piVar9 = param_1 + 0x45;
      piVar7 = (int *)piVar5[1];
      if (piVar5 != piVar9) {
        if (param_2 == (undefined1 *)0x0) {
          do {
            if ((char)piVar5[4] != '\0') {
              if ((code *)piVar5[5] != (code *)0x0) {
                (*(code *)piVar5[5])(*(undefined2 *)(*param_1 + 0xe),piVar5[3],1);
              }
              if (piVar5[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar8 = *piVar5;
              *(int *)piVar5[1] = iVar8;
              *(int *)(iVar8 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
              func_0x0c0e0aa0(piVar5);
            }
            bVar12 = piVar9 != piVar7;
            piVar5 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
        else if (param_2 == (undefined1 *)0x2) {
          do {
            if ((char)piVar5[4] == '\0') {
              if ((code *)piVar5[5] != (code *)0x0) {
                (*(code *)piVar5[5])(*(undefined2 *)(*param_1 + 0xe),piVar5[3],0);
              }
              if (piVar5[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar8 = *piVar5;
              *(int *)piVar5[1] = iVar8;
              *(int *)(iVar8 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
              func_0x0c0e0aa0(piVar5);
            }
            bVar12 = piVar9 != piVar7;
            piVar5 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
        else if (((uint)(param_2 + -1) & 0xff) < 2) {
          do {
            if ((char)param_1[0x47] != '\0') {
              piVar5 = (int *)piVar7[1];
              if (piVar9 != piVar7) goto LAB_0c4ce20c;
              break;
            }
            if ((char)piVar5[4] == '\0') {
              if ((code *)piVar5[5] != (code *)0x0) {
                (*(code *)piVar5[5])(*(undefined2 *)(*param_1 + 0xe),piVar5[3]);
              }
              if (piVar5[3] != 0) {
                func_0x0c0e0aa0();
              }
              iVar8 = *piVar5;
              *(int *)piVar5[1] = iVar8;
              *(int *)(iVar8 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
              func_0x0c0e0aa0(piVar5);
            }
            bVar12 = piVar9 != piVar7;
            piVar5 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
        else {
          do {
            bVar12 = piVar9 != piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar12);
        }
      }
      iVar8 = param_1[2];
      goto SUB_0c0ec37c;
    }
    uVar3 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = uVar10;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar8 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((undefined1 *)(uint)bRam200aef6c != param_2) {
        if ((undefined1 *)(uint)bRam200aef8c == param_2) goto LAB_0c4ce398;
        puVar6 = (undefined1 *)(uint)bRam200aefac;
        if (puVar6 != param_2) goto LAB_0c4ce364;
        iVar8 = 0x200aefac;
      }
    }
    else {
      if ((undefined1 *)(uint)bRam200aef7c == param_2) goto LAB_0c4ce3fa;
      if ((undefined1 *)(uint)bRam200aef9c == param_2) goto LAB_0c4ce2d6;
      puVar6 = (undefined1 *)(uint)bRam200aefbc;
      if (puVar6 != param_2) goto LAB_0c4ce364;
      iVar8 = 0x200aefbc;
    }
  }
  else {
    iVar8 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((undefined1 *)(uint)bRam200aefcc != param_2) {
        puVar6 = (undefined1 *)(uint)bRam200aefec;
        if (puVar6 != param_2) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar8 = iVar8 + 0x20;
      }
    }
    else if ((undefined1 *)(uint)bRam200aefdc == param_2) {
LAB_0c4ce3fa:
      iVar8 = iVar8 + 0x10;
    }
    else {
      puVar6 = (undefined1 *)(uint)bRam200aeffc;
      if (puVar6 != param_2) {
LAB_0c4ce364:
        iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar8 == 0) {
          return;
        }
        uVar3 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar8 = iVar8 + 0x30;
    }
  }
  uVar11 = *(uint *)(iVar8 + 2);
  piVar5 = *(int **)(iVar8 + 6);
  uVar1 = FUN_0c4ca1c8(0x2c7b2bec);
  puVar6 = (undefined1 *)((uint)piVar5 & 0xffff);
  if (uVar1 < 4) {
    puVar6 = auStack_20;
    uStack_28 = uVar11;
    piStack_24 = piVar5;
    iVar2 = func_0x0c0e1012(uVar10,uVar11);
    if (iVar2 == 0) {
      *(char *)((int)param_1 + 0x11f) = (char)param_2;
      *(undefined1 *)(param_1 + 0x50) = 1;
      puVar6 = (undefined1 *)func_0x0c0eb6d8();
      param_1[0x51] = (int)puVar6;
      func_0x0c0e9398(param_1[0x49],*(undefined2 *)(iVar8 + 10));
      uVar10 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar10 < 4) {
        return;
      }
      uVar3 = 0x2c7b2d84;
      uVar4 = 0x2c7b33ac;
      piVar5 = param_1;
    }
    else {
      iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar8 == 0) {
        return;
      }
      uVar3 = 0x2c7b2d4c;
    }
  }
  else {
    uVar3 = 0x2c7b2d10;
    auStack_30[0] = (uint)piVar5 >> 0x10;
    in_lr = 0xc4ce3d1;
    uVar4 = uVar11 & 0xffff;
    piVar5 = (int *)(uVar11 >> 0x10);
    unaff_r7 = uVar10;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(undefined1 **)((int)register0x00000054 + -4) = puVar6;
  *(int **)((int)register0x00000054 + -8) = piVar5;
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
    bVar12 = piVar9 != piVar5;
    piVar5 = (int *)piVar5[1];
  } while (bVar12);
  iVar8 = param_1[2];
SUB_0c0ec37c:
  if (iVar8 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


