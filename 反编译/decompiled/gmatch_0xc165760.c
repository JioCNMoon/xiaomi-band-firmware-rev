/* gmatch @ 0xc165760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gmatch(int param_1,char *param_2)

{
  undefined4 uVar1;
  char *extraout_r1;
  
  if ((param_1 != _DAT_0c16579c) || (param_2 == (char *)0x0)) {
    func_0x0c4c8414(0x11,_DAT_0c1657a4,_DAT_0c1657a0);
    func_0x0c1241d4(uRam0c1657ac,0x1123,uRam0c1657a8);
    param_2 = extraout_r1;
  }
  if ((*param_2 == '\0') && (param_2[10] == '\0')) {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c4c8414(0xa90,uRam0c1657b0);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

