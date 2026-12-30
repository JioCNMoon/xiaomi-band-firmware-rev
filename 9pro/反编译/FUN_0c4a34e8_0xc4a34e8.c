// FUN_0c4a34e8 @ 0xc4a34e8  (thumb)

undefined4 FUN_0c4a34e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (((param_1 == 0) || (uVar1 = 0x200ae3c0, param_1 != 0x200ae3c0)) || (param_2 == 0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a4672,uVar1,param_4);
    FUN_0c064b8a(0x2c7a4591,0x10a9,0x2c7a4351);
    param_2 = extraout_r1;
  }
  if (*(char *)(param_2 + 10) == '\0') {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c434630(0xa90,0x2c7a42f9);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


