// FUN_0ca778f8 @ 0xca778f8  (thumb)

int FUN_0ca778f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 auStack_68 [60];
  uint *puStack_2c;
  uint uStack_28;
  
  iVar1 = FUN_0ca772c4(param_1,param_3,0);
  if (iVar1 != 0) {
LAB_0ca77920:
    FUN_0ca87d4c(auStack_68,0x40);
    return iVar1;
  }
  func_0x0cbbb510(auStack_68,0,0x40);
  iVar1 = FUN_0ca772ec(param_1,0x40,auStack_68);
  if (iVar1 != 0) goto LAB_0ca77920;
  iVar1 = FUN_0ca87f4c(param_1 + 0x84,auStack_68);
  if (iVar1 != 0) goto LAB_0ca77920;
  *(undefined4 *)(param_1 + 0xe0) = 1;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  FUN_0ca87d4c(auStack_68,0x40);
  if (*(int *)(param_1 + 0xe0) != 1) {
    return -0x54;
  }
  uVar3 = *(uint *)(param_1 + 0xd0);
  *(uint *)(param_1 + 0xd0) = uVar3 + param_5;
  *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + (uint)CARRY4(uVar3,param_5);
  iVar1 = FUN_0ca87fa0(param_1 + 0x84,param_4,param_5);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0ca77788(param_1,param_2,param_6,param_7);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0xe0);
  if (iVar1 == 0) {
    return -0x54;
  }
  if (iVar1 == 1) {
    uStack_28 = *(uint *)(param_1 + 0xd0);
    uVar3 = uStack_28 & 0xf;
    if (uVar3 == 0) {
      puVar2 = &uStack_28;
      goto LAB_0ca77866;
    }
  }
  else if ((iVar1 != 2) || (uVar3 = *(uint *)(param_1 + 0xd8) & 0xf, uVar3 == 0)) {
    uStack_28 = *(uint *)(param_1 + 0xd0);
    puVar2 = &uStack_28;
    goto LAB_0ca77866;
  }
  puStack_2c = &uStack_28;
  uStack_28 = 0;
  iVar1 = FUN_0ca87fa0(param_1 + 0x84,puStack_2c,0x10 - uVar3);
  if (iVar1 != 0) {
    return iVar1;
  }
  uStack_28 = *(uint *)(param_1 + 0xd0);
  puVar2 = puStack_2c;
LAB_0ca77866:
  *(undefined4 *)(param_1 + 0xe0) = 3;
  iVar1 = FUN_0ca87fa0(param_1 + 0x84,puVar2,0x10);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0ca88214(param_1 + 0x84,param_8);
  return iVar1;
}


