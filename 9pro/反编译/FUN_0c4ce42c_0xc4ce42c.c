//  @ 0xc4ce42c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce46c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce470) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ae) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ee) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1f4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1c0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1fa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ca) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ce) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1d2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1e6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1aa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce200) */
/* WARNING: Removing unreachable block (ram,0x0c4ce21e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce222) */
/* WARNING: Removing unreachable block (ram,0x0c4ce226) */
/* WARNING: Removing unreachable block (ram,0x0c4ce22e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce232) */
/* WARNING: Removing unreachable block (ram,0x0c4ce236) */
/* WARNING: Removing unreachable block (ram,0x0c4ce24a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce252) */
/* WARNING: Removing unreachable block (ram,0x0c4ce206) */
/* WARNING: Removing unreachable block (ram,0x0c4ce20c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce214) */

void FUN_0c4ce42c(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_r4;
  int iVar8;
  uint uVar9;
  uint unaff_r7;
  uint uVar10;
  undefined4 in_lr;
  undefined8 uVar11;
  uint auStack_30 [2];
  uint uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar6) {
    func_0x0c0ec318(0x2c7b2dac,0x2c7b33f4);
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  *(undefined1 *)((int)param_1 + 0x11d) = 2;
  uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar6) {
    uVar5 = 0x2c7b2dc0;
    in_lr = 0xc4ce471;
    uVar6 = 0x2c7b33ac;
    piVar7 = (int *)0x2;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  piVar7 = (int *)*param_1;
  param_4 = (undefined1 *)(uint)*(byte *)(param_1 + 0x50);
  uVar9 = (uint)*(ushort *)((int)piVar7 + 0xe);
  if (param_4 != (undefined1 *)0x0) {
    uVar11 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar11 < 4) {
      return;
    }
    uVar5 = 0x2c7b2cc0;
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    goto SUB_0c0ec318;
  }
  param_4 = (undefined1 *)(uint)*(byte *)((int)param_1 + 0x11e);
  uVar6 = uVar9;
  if (param_4 == (undefined1 *)0x2) {
    uStack_1c = unaff_r4;
    uVar3 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar3 < 4) {
      uStack_18 = uStack_1c;
      func_0x0c0ec354(param_1[2]);
      piVar2 = (int *)((int *)param_1[0x46])[1];
      piVar7 = (int *)param_1[0x46];
      while (piVar1 = piVar2, piVar7 != param_1 + 0x45) {
        if ((char)piVar7[4] == '\0') {
          if ((code *)piVar7[5] != (code *)0x0) {
            (*(code *)piVar7[5])(*(undefined2 *)(*param_1 + 0xe),piVar7[3],0);
          }
          if (piVar7[3] != 0) {
            func_0x0c0e0aa0();
          }
          iVar8 = *piVar7;
          *(int *)piVar7[1] = iVar8;
          *(int *)(iVar8 + 4) = piVar7[1];
          *piVar7 = 0;
          piVar7[1] = 0;
          func_0x0c0e0aa0(piVar7);
        }
        piVar2 = (int *)piVar1[1];
        piVar7 = piVar1;
      }
      if (param_1[2] == 0) {
        func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        func_0x0c03cc28();
      }
      return;
    }
    uVar5 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = uVar9;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar8 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (cRam200aef6c != '\x02') {
        if (cRam200aef8c == '\x02') goto LAB_0c4ce398;
        param_4 = (undefined1 *)(uint)bRam200aefac;
        if (param_4 != (undefined1 *)0x2) goto LAB_0c4ce364;
        iVar8 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == '\x02') goto LAB_0c4ce3fa;
      if (cRam200aef9c == '\x02') goto LAB_0c4ce2d6;
      param_4 = (undefined1 *)(uint)bRam200aefbc;
      if (param_4 != (undefined1 *)0x2) goto LAB_0c4ce364;
      iVar8 = 0x200aefbc;
    }
  }
  else {
    iVar8 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if (cRam200aefcc != '\x02') {
        param_4 = (undefined1 *)(uint)bRam200aefec;
        if (param_4 != (undefined1 *)0x2) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar8 = iVar8 + 0x20;
      }
    }
    else if (cRam200aefdc == '\x02') {
LAB_0c4ce3fa:
      iVar8 = iVar8 + 0x10;
    }
    else {
      param_4 = (undefined1 *)(uint)bRam200aeffc;
      if (param_4 != (undefined1 *)0x2) {
LAB_0c4ce364:
        iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar8 == 0) {
          return;
        }
        uVar5 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar8 = iVar8 + 0x30;
    }
  }
  uVar10 = *(uint *)(iVar8 + 2);
  piVar7 = *(int **)(iVar8 + 6);
  uVar3 = FUN_0c4ca1c8(0x2c7b2bec);
  param_4 = (undefined1 *)((uint)piVar7 & 0xffff);
  if (uVar3 < 4) {
    param_4 = auStack_20;
    uStack_28 = uVar10;
    piStack_24 = piVar7;
    iVar4 = func_0x0c0e1012(uVar9,uVar10);
    if (iVar4 == 0) {
      *(undefined1 *)((int)param_1 + 0x11f) = 2;
      *(undefined1 *)(param_1 + 0x50) = 1;
      param_4 = (undefined1 *)func_0x0c0eb6d8();
      param_1[0x51] = (int)param_4;
      func_0x0c0e9398(param_1[0x49],*(undefined2 *)(iVar8 + 10));
      uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar6 < 4) {
        return;
      }
      uVar5 = 0x2c7b2d84;
      uVar6 = 0x2c7b33ac;
      piVar7 = param_1;
    }
    else {
      iVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar8 == 0) {
        return;
      }
      uVar5 = 0x2c7b2d4c;
    }
  }
  else {
    uVar5 = 0x2c7b2d10;
    auStack_30[0] = (uint)piVar7 >> 0x10;
    in_lr = 0xc4ce3d1;
    uVar6 = uVar10 & 0xffff;
    piVar7 = (int *)(uVar10 >> 0x10);
    unaff_r7 = uVar9;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(undefined1 **)((int)register0x00000054 + -4) = param_4;
  *(int **)((int)register0x00000054 + -8) = piVar7;
  *(uint *)((int)register0x00000054 + -0xc) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}


