//  @ 0xc4cea1e  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ceae6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ceafa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ceb04: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ceafe) */
/* WARNING: Removing unreachable block (ram,0x0c4ceaea) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ceb08) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1fc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce200) */
/* WARNING: Removing unreachable block (ram,0x0c4ce206) */
/* WARNING: Removing unreachable block (ram,0x0c4ce20c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce214) */
/* WARNING: Removing unreachable block (ram,0x0c4ce21e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce222) */
/* WARNING: Removing unreachable block (ram,0x0c4ce226) */
/* WARNING: Removing unreachable block (ram,0x0c4ce22e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce232) */
/* WARNING: Removing unreachable block (ram,0x0c4ce236) */
/* WARNING: Removing unreachable block (ram,0x0c4ce24a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce252) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1a4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1aa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ae) */
/* WARNING: Removing unreachable block (ram,0x0c4ce254) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce260) */
/* WARNING: Removing unreachable block (ram,0x0c4ce264) */
/* WARNING: Removing unreachable block (ram,0x0c4ce26e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce272) */
/* WARNING: Removing unreachable block (ram,0x0c4ce276) */
/* WARNING: Removing unreachable block (ram,0x0c4ce28a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce292) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25a) */

void FUN_0c4cea1e(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r7;
  uint uVar12;
  undefined4 in_lr;
  undefined8 uVar13;
  uint auStack_30 [2];
  uint uStack_28;
  int *piStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar7 = func_0x0c4cd4ac();
  if (iVar7 == 0) {
    iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar7 == 0) {
      return;
    }
    uVar6 = 0x2c7b300c;
    uVar8 = 0x2c7b3468;
    goto SUB_0c0ec318;
  }
  if (*(char *)(iVar7 + 0x408) == '\0') {
    return;
  }
  if (*(char *)(iVar7 + 0x520) != '\0') {
    return;
  }
  if (*(char *)(iVar7 + 0x544) != '\0') {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      func_0x0c0ec318(0x2c7b302c,0x2c7b3468);
    }
    param_1 = (int *)(uint)*(byte *)(iVar7 + 0x523);
    param_4 = (int *)(uint)*(byte *)(iVar7 + 0x521);
    if (param_4 != param_1) {
      return;
    }
    if (param_4 != (int *)0x2) {
      return;
    }
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar8 < 4) {
      *(undefined1 *)(iVar7 + 0x521) = 1;
      return;
    }
    uVar6 = 0x2c7b304c;
    in_lr = 0xc4ceb09;
    uVar8 = 0x2c7b3468;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  param_4 = (int *)(uint)*(byte *)(iVar7 + 0x522);
  piVar9 = (int *)(iVar7 + 0x404);
  if (param_4 == (int *)0x1) {
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar8) {
      uVar6 = 0x2c7b3078;
      in_lr = 0xc4ceaff;
      uVar8 = 0x2c7b3468;
      param_1 = param_3;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      goto SUB_0c0ec318;
    }
    func_0x0c0e9398(*(undefined4 *)(iVar7 + 0x534),15000,piVar9);
    param_4 = (int *)(uint)*(byte *)(iVar7 + 0x522);
  }
  if (param_4 != (int *)0x2) {
    return;
  }
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar8) {
    func_0x0c0ec318(0x2c7b30b0,0x2c7b3468);
  }
  *(undefined1 *)(iVar7 + 0x521) = 0;
  uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar8) {
    uVar6 = 0x2c7b2dc0;
    in_lr = 0xc4ceaeb;
    uVar8 = 0x2c7b33ac;
    param_1 = (int *)0x0;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  param_1 = (int *)*piVar9;
  param_4 = (int *)(uint)*(byte *)(iVar7 + 0x544);
  uVar11 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (param_4 != (int *)0x0) {
    uVar13 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar13 < 4) {
      return;
    }
    uVar6 = 0x2c7b2cc0;
    uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
    goto SUB_0c0ec318;
  }
  param_4 = (int *)(uint)*(byte *)(iVar7 + 0x522);
  uVar8 = uVar11;
  if (param_4 == (int *)0x0) {
    uStack_1c = unaff_r4;
    uStack_18 = unaff_r5;
    uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar4 < 4) {
      uStack_14 = uStack_18;
      uStack_18 = uStack_1c;
      func_0x0c0ec354(*(undefined4 *)(iVar7 + 0x40c));
      piVar3 = (int *)(*(int **)(iVar7 + 0x51c))[1];
      piVar2 = *(int **)(iVar7 + 0x51c);
      while (piVar1 = piVar3, piVar2 != (int *)(iVar7 + 0x518)) {
        if ((char)piVar2[4] != '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*piVar9 + 0xe),piVar2[3],1);
          }
          if (piVar2[3] != 0) {
            func_0x0c0e0aa0();
          }
          iVar10 = *piVar2;
          *(int *)piVar2[1] = iVar10;
          *(int *)(iVar10 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          func_0x0c0e0aa0(piVar2);
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      if (*(int *)(iVar7 + 0x40c) == 0) {
        func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        func_0x0c03cc28();
      }
      return;
    }
    uVar6 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = uVar11;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if (*(char *)(iVar7 + 0x520) == '\0') {
    iVar10 = 0x200aef6c;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if (cRam200aef6c != '\0') {
        if (cRam200aef8c == '\0') goto LAB_0c4ce398;
        param_4 = (int *)(uint)bRam200aefac;
        if (param_4 != (int *)0x0) goto LAB_0c4ce364;
        iVar10 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == '\0') goto LAB_0c4ce3fa;
      if (cRam200aef9c == '\0') goto LAB_0c4ce2d6;
      param_4 = (int *)(uint)bRam200aefbc;
      if (param_4 != (int *)0x0) goto LAB_0c4ce364;
      iVar10 = 0x200aefbc;
    }
  }
  else {
    iVar10 = 0x200aefcc;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if (cRam200aefcc != '\0') {
        param_4 = (int *)(uint)bRam200aefec;
        if (param_4 != (int *)0x0) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar10 = iVar10 + 0x20;
      }
    }
    else if (cRam200aefdc == '\0') {
LAB_0c4ce3fa:
      iVar10 = iVar10 + 0x10;
    }
    else {
      param_4 = (int *)(uint)bRam200aeffc;
      if (param_4 != (int *)0x0) {
LAB_0c4ce364:
        iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar7 == 0) {
          return;
        }
        uVar6 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar10 = iVar10 + 0x30;
    }
  }
  uVar12 = *(uint *)(iVar10 + 2);
  param_1 = *(int **)(iVar10 + 6);
  uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
  param_4 = (int *)((uint)param_1 & 0xffff);
  if (uVar4 < 4) {
    param_4 = &iStack_20;
    uStack_28 = uVar12;
    piStack_24 = param_1;
    iVar5 = func_0x0c0e1012(uVar11,uVar12);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar7 + 0x523) = 0;
      *(undefined1 *)(iVar7 + 0x544) = 1;
      param_4 = (int *)func_0x0c0eb6d8();
      *(int **)(iVar7 + 0x548) = param_4;
      func_0x0c0e9398(*(undefined4 *)(iVar7 + 0x528),*(undefined2 *)(iVar10 + 10));
      uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar8 < 4) {
        return;
      }
      uVar6 = 0x2c7b2d84;
      uVar8 = 0x2c7b33ac;
      param_1 = piVar9;
    }
    else {
      iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar7 == 0) {
        return;
      }
      uVar6 = 0x2c7b2d4c;
    }
  }
  else {
    uVar6 = 0x2c7b2d10;
    auStack_30[0] = (uint)param_1 >> 0x10;
    in_lr = 0xc4ce3d1;
    uVar8 = uVar12 & 0xffff;
    param_1 = (int *)(uVar12 >> 0x10);
    unaff_r7 = uVar11;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(int **)((int)register0x00000054 + -4) = param_4;
  *(int **)((int)register0x00000054 + -8) = param_1;
  *(uint *)((int)register0x00000054 + -0xc) = uVar8;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}


