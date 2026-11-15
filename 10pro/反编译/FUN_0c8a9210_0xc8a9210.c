// FUN_0c8a9210 @ 0xc8a9210  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c8a9318: Changing call to branch */

void FUN_0c8a9210(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_r6;
  int unaff_r8;
  int *piVar6;
  undefined4 uVar7;
  int aiStack_78 [4];
  int *piStack_68;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  int aiStack_50 [4];
  int *piStack_40;
  int iStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [4];
  int *piStack_18;
  
  if (*param_1 == 0) {
    return;
  }
  iVar4 = *param_1 + 0x4c;
  piStack_18 = (int *)0x0;
  while( true ) {
    iVar1 = func_0x0c88e3d4(iVar4,aiStack_28);
    if (iVar1 != 0) {
      func_0x0c88e520(iVar4);
      if (piStack_18 == aiStack_28) {
        (**(code **)(aiStack_28[0] + 0x10))(aiStack_28);
        return;
      }
      if (piStack_18 == (int *)0x0) {
        return;
      }
      (**(code **)(*piStack_18 + 0x14))();
      return;
    }
    if (piStack_18 == (int *)0x0) break;
    (**(code **)(*piStack_18 + 0x18))();
  }
  uVar7 = 0xc8a9267;
  piVar2 = (int *)func_0x0c12bcb8();
  if (*piVar2 == 0) {
    return;
  }
  iVar1 = *piVar2 + 0x9c;
  piStack_40 = (int *)0x0;
  iStack_38 = iVar4;
  puStack_34 = (undefined1 *)aiStack_28;
  puStack_30 = (undefined1 *)aiStack_28;
  uStack_2c = uVar7;
  while( true ) {
    iVar4 = func_0x0c88efd0(iVar1,aiStack_50);
    if (iVar4 != 0) {
      if (piStack_40 == aiStack_50) {
        (**(code **)(aiStack_50[0] + 0x10))(aiStack_50);
        return;
      }
      if (piStack_40 != (int *)0x0) {
        (**(code **)(*piStack_40 + 0x14))();
      }
      return;
    }
    if (piStack_40 == (int *)0x0) break;
    (**(code **)(*piStack_40 + 0x18))();
  }
  uVar7 = 0xc8a92b9;
  piVar2 = (int *)func_0x0c12bcb8();
  piVar6 = aiStack_78;
  if (*piVar2 == 0) {
    return;
  }
  iVar4 = *piVar2 + 0x1c0;
  piStack_68 = (int *)0x0;
  iStack_60 = iVar1;
  puStack_5c = (undefined1 *)aiStack_50;
  puStack_58 = (undefined1 *)aiStack_50;
  uStack_54 = uVar7;
  while( true ) {
    iVar1 = func_0x0c88f254(iVar4,aiStack_78);
    if (iVar1 != 0) {
      if (piStack_68 == aiStack_78) {
        (**(code **)(aiStack_78[0] + 0x10))(aiStack_78);
        return;
      }
      if (piStack_68 != (int *)0x0) {
        (**(code **)(*piStack_68 + 0x14))();
      }
      return;
    }
    if (piStack_68 == (int *)0x0) break;
    (**(code **)(*piStack_68 + 0x18))();
  }
  iVar1 = 0xc8a930b;
  piVar2 = (int *)func_0x0c12bcb8();
  while( true ) {
    piVar3 = piVar2;
    piVar6[-1] = iVar1;
    piVar6[-2] = unaff_r8;
    piVar6[-3] = (int)piVar6;
    piVar6[-4] = (int)unaff_r6;
    piVar6[-5] = (int)aiStack_78;
    piVar6 = piVar6 + -6;
    *piVar6 = iVar4;
    if ((int *)*piVar3 == (int *)0x0) break;
    iVar1 = 0xc8a931d;
    piVar2 = (int *)*piVar3;
    unaff_r6 = piVar3;
  }
  if (piVar3[1] != 0) {
    func_0x0c8a930c();
  }
  iVar4 = piVar3[8];
  if (iVar4 != 0) {
    iVar1 = piVar3[9];
    if (iVar4 != iVar1) {
      do {
        while (iVar5 = iVar1 + -0x58, -1 < (int)((uint)*(byte *)(iVar1 + -0x24) << 0x1f)) {
          iVar1 = iVar5;
          if (iVar4 == iVar5) goto LAB_0c8a9342;
        }
        func_0x0c688864(*(undefined4 *)(iVar1 + -0x1c),*(uint *)(iVar1 + -0x24) & 0xfffffffe);
        iVar1 = iVar5;
      } while (iVar4 != iVar5);
LAB_0c8a9342:
      iVar1 = piVar3[8];
    }
    piVar3[9] = iVar4;
    func_0x0c688864(iVar1,piVar3[10] - iVar1);
  }
  if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) {
    func_0x0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
    func_0x0c688864(piVar3,0x2c);
    return;
  }
  func_0x0c688864(piVar3,0x2c);
  return;
}


