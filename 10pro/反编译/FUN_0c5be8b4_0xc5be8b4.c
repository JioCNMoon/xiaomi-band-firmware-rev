// FUN_0c5be8b4 @ 0xc5be8b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5be8b4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_54 [44];
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) != 0 || *(int *)(param_1 + 0x44) != 0) {
    FUN_0c131664(&uStack_68);
    if (*(uint *)(param_1 + 0x3c) == 0 &&
        (uint)(5 < *(uint *)(param_1 + 0x38)) <= *(uint *)(param_1 + 0x3c)) {
      sVar1 = func_0x0c4c8df0(0x200dcc54);
    }
    else {
      generate_other_slots_config();
      *(undefined4 *)(param_1 + 0x38) = 5;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      sVar1 = func_0x0c4c8df0(0x200dcc54);
    }
    if ((sVar1 == 0) || (iVar4 = func_0x0c4c8c50(0x200dcc54), iVar4 == 0)) {
      uVar3 = 0xffffffe2;
      iVar4 = -1;
    }
    else {
      iVar6 = 0;
      do {
        if (*(int *)(iVar4 + 0x44) == *(int *)(param_1 + 0x44) &&
            *(int *)(iVar4 + 0x40) == *(int *)(param_1 + 0x40)) {
          iVar6 = iVar6 + 1;
        }
        iVar4 = func_0x0c4c84f8(0x200dcc54);
      } while (iVar4 != 0);
      uVar3 = (iVar6 + -1) * 0x1e;
      iVar4 = (iVar6 + -1) * 0x1e >> 0x1f;
    }
    uVar5 = uVar3 + *(uint *)(param_1 + 0x40);
    iVar4 = iVar4 + *(int *)(param_1 + 0x44) + (uint)CARRY4(uVar3,*(uint *)(param_1 + 0x40));
    if ((int)((iVar4 - iStack_64) - (uint)(uVar5 < uStack_68)) < 0 ==
        (SBORROW4(iVar4,iStack_64) != SBORROW4(iVar4 - iStack_64,(uint)(uVar5 < uStack_68)))) {
      func_0x0c4c8980(auStack_54,0,0x34);
      uStack_60 = uVar5;
      iStack_5c = iVar4;
      FUN_0c1349ac(&uStack_60,auStack_54);
      uStack_24 = 0xc67ded1;
      iStack_28 = param_1;
      uVar7 = FUN_0c9804e0(auStack_54);
      uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
      *(uint *)(param_1 + 0x38) = (uint)uVar7;
      if (uVar3 == 0 && (5 < (uint)uVar7) <= uVar3) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
      *(uint *)(param_1 + 0x3c) = uVar3;
    }
    else {
      FUN_0c130d20(4,_FUN_0c5be9e0,0x2cb92d88,0x2cd404ac);
      uVar2 = 0xfffffffe;
    }
    return uVar2;
  }
  *(undefined4 *)(param_1 + 0x38) = 5;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return 0xffffffff;
}


