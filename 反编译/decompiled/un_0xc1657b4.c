/* un @ 0xc1657b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 un(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  
  iVar2 = param_4;
  if (((param_1 == 0) || (iVar2 = _DAT_0c1657f0, param_1 != _DAT_0c1657f0)) || (param_2 == 0)) {
    func_0x0c4c8414(0x11,_DAT_0c1657f8,_DAT_0c1657f4,iVar2,param_4);
    func_0x0c1241d4(uRam0c165800,0x10fb,uRam0c1657fc);
    param_2 = extraout_r1;
  }
  if (*(char *)(param_2 + 10) == '\0') {
    uVar1 = 0xffffffda;
  }
  else {
    func_0x0c4c8414(0xa90,uRam0c165804);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

