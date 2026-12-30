// FUN_0c3d3160 @ 0xc3d3160  (thumb)

void FUN_0c3d3160(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c754533;
    uVar1 = 0x2c6c56db;
  }
  else {
    if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
      disconnect_devs_cb(**(undefined4 **)(param_1 + 0x4c),&UNK_0c451711,param_2);
      return;
    }
    uVar2 = 0x2c75442d;
    uVar1 = 0x2c751ab3;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,uVar2);
  return;
}


