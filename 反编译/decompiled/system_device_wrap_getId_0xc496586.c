/* system_device_wrap_getId @ 0xc496586 */

undefined4 system_device_wrap_getId(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = piRam0c4965c8;
  uVar2 = 0x11;
  if (*piRam0c4965c8 != 0) {
    uVar2 = func_0x0c125c8c(uRam0c4965cc,param_2,0xc496784,*piRam0c4965c8,0xa0);
    iVar3 = *piVar1;
    *puRam0c4965d0 = uVar2;
    uVar2 = func_0x0c49629c(iVar3);
  }
  return uVar2;
}

