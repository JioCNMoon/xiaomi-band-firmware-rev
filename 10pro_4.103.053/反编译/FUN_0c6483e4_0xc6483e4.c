// FUN_0c6483e4 @ 0xc6483e4  (thumb)

void FUN_0c6483e4(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    FUN_0c280a18();
    iVar1 = FUN_0c649a6c();
    if (((iVar1 == 0) || (*(code **)(iVar1 + 0x2c) == (code *)0x0)) ||
       (iVar1 = (**(code **)(iVar1 + 0x2c))(), iVar1 == 0)) {
      uStack_20 = uRam20106960;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_0c649a0c(&uStack_28);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc53328,0x2cc53114,0x2cdc9ce0);
  return;
}


