// FUN_0c8cb678 @ 0xc8cb678  (thumb)

undefined4 FUN_0c8cb678(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdff034);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_2);
  }
  return uVar1;
}


