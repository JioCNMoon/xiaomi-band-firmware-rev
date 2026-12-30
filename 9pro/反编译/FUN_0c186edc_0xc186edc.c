// FUN_0c186edc @ 0xc186edc  (thumb)

undefined4 FUN_0c186edc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x1f) {
    uVar1 = 0x2c670d01;
  }
  else {
    uVar1 = 0x2c670d22;
    if (param_2 != 0x20) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


