// FUN_0c7db350 @ 0xc7db350  (thumb)

int FUN_0c7db350(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 auStack_80 [2];
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [92];
  
  func_0x0c596e18(auStack_70,0,0x58);
  uStack_7c = *(undefined4 *)(iRam201121e0 + 4);
  uStack_74 = 1;
  auStack_80[0] = param_2;
  puStack_78 = auStack_70;
  (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x7c))(*(int *)(iRam201121e0 + 0x1c),auStack_80);
  uVar1 = FUN_0c909348(0x20119cf8);
  iVar2 = FUN_0c88ee44(param_1);
  if (iVar2 != 0) {
    FUN_0c88eedc(iVar2,uVar1,0x2cbe8de4,auStack_70);
  }
  return iVar2;
}


