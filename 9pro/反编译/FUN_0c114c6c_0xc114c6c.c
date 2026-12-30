// FUN_0c114c6c @ 0xc114c6c  (thumb)

undefined4 FUN_0c114c6c(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 0x1c) {
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2c650284))();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


