// FUN_0c1656ac @ 0xc1656ac  (thumb)

undefined4 FUN_0c1656ac(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *extraout_r1;
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (((param_1 == 0) || (uVar1 = 0x200c8d0c, param_1 != 0x200c8d0c)) || (param_2 == (char *)0x0)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd46b5,uVar1,param_4);
    FUN_0c124180(0x2ccd46af,0x1160,0x2cccd699);
    param_2 = extraout_r1;
  }
  if (((*param_2 == '\0') && (param_2[10] == '\0')) && (param_2[0x14] == '\0')) {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c4c83c0(0xa90,0x2cccd6d7);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


