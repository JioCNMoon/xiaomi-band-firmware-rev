// FUN_0c186ebc @ 0xc186ebc  (thumb)

undefined4 FUN_0c186ebc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x1f) {
    uVar1 = 0x2c64046a;
  }
  else {
    uVar1 = 0x2c640561;
    if (param_2 != 0x20) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


