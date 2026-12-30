// FUN_0c02919c @ 0xc02919c  (thumb)

undefined4 FUN_0c02919c(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 4) {
    uVar1 = *(undefined4 *)(param_1 * 4 + 0x40080024);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


