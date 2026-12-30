// FUN_0c224550 @ 0xc224550  (thumb)

undefined4 FUN_0c224550(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((*(code **)(param_4 + 0x20) != (code *)0x0) && (param_1 != 0)) {
    uVar1 = (**(code **)(param_4 + 0x20))();
    return uVar1;
  }
  return 0xffffffea;
}


