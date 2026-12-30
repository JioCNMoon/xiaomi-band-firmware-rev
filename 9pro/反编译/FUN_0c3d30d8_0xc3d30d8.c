// FUN_0c3d30d8 @ 0xc3d30d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d30d8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c7545e5;
    uVar1 = _FUN_0c3d310c;
  }
  else {
    if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
      disconnect_devs_cb(**(undefined4 **)(param_1 + 0x4c),&UNK_0c451759,param_2);
      return;
    }
    uVar2 = 0x2c753cb4;
    uVar1 = 0x2c751ab3;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,uVar2);
  return;
}


