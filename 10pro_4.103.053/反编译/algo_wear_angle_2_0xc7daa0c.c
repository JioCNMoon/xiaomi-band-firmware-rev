// algo_wear_angle_2 @ 0xc7daa0c  (thumb)

int algo_wear_angle_2(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_88 [2];
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [76];
  int iStack_2c;
  
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_84 = *(undefined4 *)(iRam201121e0 + 4);
  uStack_7c = 2;
  auStack_88[0] = param_2;
  puStack_80 = auStack_78;
  (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x7c))(*(int *)(iRam201121e0 + 0x1c),auStack_88);
  uVar1 = FUN_0c909348(0x20119cf8);
  iVar2 = FUN_0c909348(0x2011a0e8);
  iVar3 = FUN_0c88ee44(param_1);
  if (((iVar3 != 0) && (FUN_0c88eedc(iVar3,uVar1,0x2cbe8de4,auStack_78), iStack_2c != 0)) &&
     (iVar2 != 0)) {
    FUN_0c88eedc(iVar3,iVar2,0x2cbe8de4,iStack_2c);
    FUN_0c88eeac(iVar3,1,0xffffff);
    iVar2 = func_0x0c597210(iVar3,1);
    if (iVar2 != 0) {
      iVar4 = func_0x0c596100(iVar2,0,0x12);
      func_0x0c5975c0(iVar2,iVar4 + 6,0);
    }
  }
  return iVar3;
}


