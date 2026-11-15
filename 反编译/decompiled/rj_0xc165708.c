/* rj @ 0xc165708 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rj(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  char *extraout_r1;
  char in_ZR;
  
  if ((in_ZR == '\0') || (param_2 == (char *)0x0)) {
    func_0x0c4c8414(0x11,_DAT_0c16574c,_DAT_0c165748);
    func_0x0c1241d4(uRam0c165754,0x1160,_DAT_0c165750);
    param_2 = extraout_r1;
  }
  if (((*param_2 == '\0') && (param_2[10] == '\0')) && (param_2[0x14] == '\0')) {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c4c8414(0xa90,uRam0c165758);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

