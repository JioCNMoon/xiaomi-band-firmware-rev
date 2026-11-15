// unlock_timeout_handler @ 0xc4c8198  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8204: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8216: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c828a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c824e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c82e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8280: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c82ea) */
/* WARNING: Removing unreachable block (ram,0x0c4c8252) */
/* WARNING: Removing unreachable block (ram,0x0c4c828e) */
/* WARNING: Removing unreachable block (ram,0x0c4c821a) */
/* WARNING: Removing unreachable block (ram,0x0c4c8208) */
/* WARNING: Removing unreachable block (ram,0x0c4c8284) */

void unlock_timeout_handler(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r7;
  int iVar7;
  int **ppiVar8;
  undefined4 in_lr;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piStack_28;
  uint uStack_24;
  
  ppiVar8 = &piStack_28;
  uVar1 = func_0x0c4ca1c8(0x2c7affb0);
  uVar10 = CONCAT44(param_4,param_3);
  if (3 < uVar1) {
    uVar3 = 0x2c7afff8;
    in_lr = 0xc4c8285;
    goto SUB_0c0ec318;
  }
  if (param_1 == (int *)0x0) {
    uVar9 = func_0x0c4ca1c8(0x2c7affb0);
    uVar10 = CONCAT44(param_4,param_3);
    param_1 = (int *)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) {
      return;
    }
    uVar3 = 0x2c7b0024;
    ppiVar8 = (int **)register0x00000054;
    goto SUB_0c0ec318;
  }
  iVar4 = param_1[2];
  *(undefined1 *)(iVar4 + 8) = 0;
  if (-1 < *param_1) {
    func_0x0c0ec4b4();
    *param_1 = -1;
  }
  iVar5 = param_1[6];
  iVar7 = unaff_r7;
  if ((iVar5 == 0) || (param_2 != (int *)0x0)) {
LAB_0c4c81cc:
    iVar5 = param_1[7];
    if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x24), iVar5 != 0)) {
      uVar1 = func_0x0c4ca1c8(0x2c7affb0);
      uVar10 = CONCAT44(iVar5,iVar4);
      if (3 < uVar1) {
        uVar3 = 0x2c7b00a4;
        in_lr = 0xc4c828f;
        param_1 = param_2;
        unaff_r7 = iVar7;
        ppiVar8 = &piStack_28;
        goto SUB_0c0ec318;
      }
      iVar4 = param_1[7];
      piStack_28 = param_2;
      (**(code **)(iVar4 + 0x24))
                (*(undefined2 *)(*(int *)param_1[2] + 0xe),*(undefined1 *)(iVar4 + 8),
                 *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10));
      *(undefined4 *)(param_1[7] + 0x24) = 0;
      goto LAB_0c4c81fc;
    }
  }
  else {
    iVar2 = func_0x0c0eb6d8();
    iVar7 = param_1[6];
    iVar4 = param_1[7];
    uVar3 = *(undefined4 *)(iVar4 + 0x1c);
    uVar1 = func_0x0c4ca1c8(0x2c7affb0);
    if (2 < uVar1) {
      uVar10 = func_0x0c485fe4(uVar3);
      uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x412e8480);
      uVar10 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3f500000);
      uVar9 = func_0x0c485fe4(iVar2 - iVar7);
      uVar10 = func_0x0c48632c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                               (int)((ulonglong)uVar9 >> 0x20));
      uStack_24 = (uint)(iVar2 - param_1[6]) / 1000;
      uVar3 = 0x2c7b0060;
      param_1 = *(int **)(param_1[7] + 0x1c);
      piStack_28 = param_1;
      in_lr = 0xc4c82eb;
      unaff_r7 = iVar7;
      ppiVar8 = &piStack_28;
      goto SUB_0c0ec318;
    }
    if (param_1[7] != 0) {
      FUN_0c4c80f4();
      goto LAB_0c4c81cc;
    }
  }
  uVar9 = func_0x0c4ca1c8(0x2c7affb0);
  uVar10 = CONCAT44(iVar5,iVar4);
  if (3 < (uint)uVar9) {
    uVar3 = 0x2c7b00d8;
    in_lr = 0xc4c8253;
    param_1 = (int *)((ulonglong)uVar9 >> 0x20);
    unaff_r7 = iVar7;
    ppiVar8 = &piStack_28;
SUB_0c0ec318:
    *(undefined8 *)((int)ppiVar8 + -8) = uVar10;
    *(int **)((int)ppiVar8 + -0xc) = param_1;
    *(undefined4 *)((int)ppiVar8 + -0x10) = uVar3;
    *(undefined4 *)((int)ppiVar8 + -0x14) = in_lr;
    *(int *)((int)ppiVar8 + -0x18) = unaff_r7;
    *(undefined1 **)((int)ppiVar8 + -0x1c) = (undefined1 *)((int)ppiVar8 + -0xc);
    func_0x0c06aeb8(6,*(undefined4 *)((int)ppiVar8 + -0x10));
    return;
  }
LAB_0c4c81fc:
  piVar6 = (int *)param_1[7];
  if (piVar6 == (int *)0x0) {
    if (param_1[8] != 0) {
      func_0x0c0e0aa0();
      param_1[8] = 0;
    }
    FUN_0c4c8018(param_1);
    *(undefined4 *)(param_1[2] + 0x10) = 0;
  }
  else {
    unaff_r7 = iVar7;
    if ((int *)piVar6[3] == (int *)0x0) {
      if (piVar6[5] != 0) {
        func_0x0c0e0aa0();
        piVar6 = (int *)param_1[7];
      }
      param_1 = piVar6;
      in_lr = 0xc4c821b;
      register0x00000054 = (BADSPACEBASE *)&piStack_28;
    }
    else {
      in_lr = 0xc4c8209;
      param_1 = (int *)piVar6[3];
      register0x00000054 = (BADSPACEBASE *)&piStack_28;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c070790(param_1);
  return;
}


