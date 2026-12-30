// FUN_0c6b36a4 @ 0xc6b36a4  (thumb)

undefined4 FUN_0c6b36a4(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x2a) {
    return 0;
  }
  if (param_1 < 100) {
    return 1;
  }
  if (param_1 < 0x8c) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


