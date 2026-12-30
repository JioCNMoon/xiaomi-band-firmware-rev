// FUN_0c4a3434 @ 0xc4a3434  (thumb)

undefined4 FUN_0c4a3434(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *extraout_r1;
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (((param_1 == 0) || (uVar1 = 0x200ae3c0, param_1 != 0x200ae3c0)) || (param_2 == (char *)0x0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a467f,uVar1,param_4);
    FUN_0c064b8a(0x2c7a45b0,0x110e,0x2c7a42bb);
    param_2 = extraout_r1;
  }
  if (((*param_2 == '\0') && (param_2[10] == '\0')) && (param_2[0x14] == '\0')) {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c434630(0xa90,0x2c7a42f9);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


