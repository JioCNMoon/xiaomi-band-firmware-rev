// FUN_0c478498 @ 0xc478498  (thumb)

undefined4 FUN_0c478498(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0x4a;
  if (param_1 == 0x40) {
    uVar1 = 8;
  }
  else if (param_1 == 8) {
    uVar1 = 0x10;
  }
  else if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


