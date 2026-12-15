// FUN_0c94bde4 @ 0xc94bde4  (thumb)

uint FUN_0c94bde4(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  
  pcVar3 = *(code **)(*(int *)(param_1 + 0x3c) + 0x40);
  if (pcVar3 == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce6f84,0x2ce0cff4,0x2cbd6e68);
    return 0xffffffe7;
  }
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 == 0) {
    uVar4 = (*pcVar3)(*(int *)(param_1 + 0x3c),param_1 + 0x164);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    iVar1 = FUN_0ca58054(*(undefined4 *)(param_1 + 0x164));
    *(int *)(param_1 + 0x160) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cce6fb8,0x2ce0cff4,0x2cbd6e68,*(undefined4 *)(param_1 + 0x164));
      return 0xfffffff4;
    }
  }
  func_0x0c596e18(iVar1,0,*(undefined4 *)(param_1 + 0x164));
  uVar4 = (*(int *)(param_1 + 0x140) + *(int *)(param_1 + 0x148)) - *(int *)(param_1 + 0x144);
  if (uVar4 == 0) {
    FUN_0ca4ef40(4,0,0x2cce6fdc,0x2ce0cff4,0x2cbd6e68);
    return 0xfffffff4;
  }
  uVar2 = *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x158);
  if (uVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cce7008,0x2ce0cff4,0x2cbd6e68);
  }
  else {
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    if (*(uint *)(param_1 + 0x164) <= uVar2) {
      uVar2 = *(uint *)(param_1 + 0x164);
    }
    uVar4 = FUN_0ca28db8(param_1 + 0x118,*(undefined4 *)(param_1 + 0x160),uVar2);
    if ((int)uVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2cce7024,0x2ce0cff4,0x2cbd6e68,uVar4);
      return uVar4;
    }
    if (uVar4 != 0) {
      uVar2 = FUN_0ca42170(param_1 + 0x13c,*(undefined4 *)(param_1 + 0x160),uVar4);
      if (uVar2 == uVar4) {
        uVar2 = *(uint *)(param_1 + 0x158);
        *(uint *)(param_1 + 0x158) = uVar2 + uVar4;
        *(uint *)(param_1 + 0x15c) =
             *(int *)(param_1 + 0x15c) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
        return uVar4;
      }
      FUN_0ca4ef40(3,0,0x2cce7048,0x2ce0cff4,0x2cbd6e68);
      return 0xfffffffb;
    }
  }
  return 0;
}


