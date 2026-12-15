// FUN_0cb2e384 @ 0xcb2e384  (thumb)

void FUN_0cb2e384(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_0cb2a138(0x2cd17994,0x2cd11cc8,0x2cd17684,0x2ce961b0,0x73,param_1);
  if (param_1 == 0) {
    uVar2 = param_2;
    FUN_0cb2a138(0x2cd179e4,0x2cd16e54,0x2cd17684,0x2ce961b0,0x75,param_2);
    iVar1 = FUN_0cb2e308(param_2);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd17a54,0x2cbbff2c,0x2cd17684,0x2ce961b0,0x7a,uVar2);
      uRam2014b914 = 1;
    }
    else {
      FUN_0cb2a138(0x2cd17a20,0x2cd11cc8,0x2cd17684,0x2ce961b0,0x77,uVar2);
      uRam2014b914 = 0xffffffff;
    }
  }
  else {
    FUN_0cb2a138(0x2cd17a8c,0x2cd11cc8,0x2cd17684,0x2ce961b0,0x7e,iVar1);
    uRam2014b914 = 0xffffffff;
  }
  return;
}


