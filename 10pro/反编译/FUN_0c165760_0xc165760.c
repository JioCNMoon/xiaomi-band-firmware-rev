// FUN_0c165760 @ 0xc165760  (FUN_0c3a2658)

undefined4 FUN_0c165760(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (((param_1 == 0) || (uVar1 = 0x200c8d0c, param_1 != 0x200c8d0c)) || (param_2 == 0)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd469d,uVar1,param_4);
    func_0x0c124180(0x2ccd4695,0x10fb,0x2cccd72f);
    param_2 = extraout_r1;
  }
  if (*(char *)(param_2 + 10) == '\0') {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c4c83c0(0xa90,0x2cccd6d7);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


