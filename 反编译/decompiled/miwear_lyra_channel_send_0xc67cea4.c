/* miwear_lyra_channel_send @ 0xc67cea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_lyra_channel_send(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _DAT_0c67cee8;
  iVar2 = *_DAT_0c67cee4;
  *_DAT_0c67cee8 = param_2;
  piVar1[1] = param_1;
  iVar2 = func_0x0c675218(iVar2 + 0x58,0x10,piVar1,param_1,param_4);
  if ((iVar2 < 0) && (func_0x0c130d74(3,uRam0c67cef4,uRam0c67cef0,uRam0c67ceec), param_2 != 0)) {
    func_0x0c13904c(param_2);
    return;
  }
  return;
}

