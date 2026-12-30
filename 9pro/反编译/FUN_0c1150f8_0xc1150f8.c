// FUN_0c1150f8 @ 0xc1150f8  (thumb)

undefined4 FUN_0c1150f8(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 6) {
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2c65026c))();
  }
  else {
    uVar1 = 1;
  }
  if (pcRam200bbe48 != (code *)0x0) {
    (*pcRam200bbe48)(param_1);
  }
  return uVar1;
}


