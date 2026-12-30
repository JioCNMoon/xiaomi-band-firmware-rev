// FUN_0c090100 @ 0xc090100  (thumb)

undefined4 FUN_0c090100(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x14))();
  }
  return uVar1;
}


