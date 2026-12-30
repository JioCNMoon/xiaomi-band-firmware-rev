// FUN_0c11ca64 @ 0xc11ca64  (thumb)

undefined4 FUN_0c11ca64(int param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x94) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x94))();
    return uVar1;
  }
  return 1;
}


