// FUN_0c27176c @ 0xc27176c  (thumb)

undefined4 FUN_0c27176c(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0x16) || (param_1 == 0x1f)) {
    uVar1 = 1;
  }
  else if (param_1 - 0x21 < 4) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


