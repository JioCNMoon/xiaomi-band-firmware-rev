// FUN_0c256f24 @ 0xc256f24  (thumb)

void FUN_0c256f24(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 1000) {
    uVar1 = 0x2c6b0044;
  }
  else {
    uVar1 = 0x2c6b0059;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


