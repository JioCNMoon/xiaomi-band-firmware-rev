// FUN_0c6bd8a8 @ 0xc6bd8a8  (thumb)

uint FUN_0c6bd8a8(undefined4 param_1)

{
  uint uVar1;
  byte abStack_18 [12];
  
  uVar1 = FUN_0c6bbc4c();
  if (uVar1 != 0) {
    (**(code **)(uVar1 + 8))(abStack_18,5,param_1);
    uVar1 = (uint)abStack_18[0];
  }
  return uVar1;
}


