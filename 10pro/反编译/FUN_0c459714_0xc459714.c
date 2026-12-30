// FUN_0c459714 @ 0xc459714  (thumb)

uint FUN_0c459714(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = func_0x0c4c85b0();
  if (uVar1 < 0x40) {
    return uVar1 & 0xffff;
  }
  return 0x3f;
}


