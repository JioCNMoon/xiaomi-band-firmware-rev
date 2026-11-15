/* watchface_config_add_portrait_album_image @ 0xc97a8c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchface_config_add_portrait_album_image(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_108 [244];
  
  piVar1 = _DAT_0c97a914;
  if (*_DAT_0c97a914 == 0) {
    func_0x0c130d74(3,uRam0c97a918);
  }
  else {
    func_0x0ca00c5c(auStack_108,0,0xf0);
    iVar2 = func_0x0c97ab70(param_2,param_1,auStack_108,0xf0);
    if (iVar2 - 1U < 0xf0) {
      uVar3 = (**(code **)(*piVar1 + 8))(auStack_108,iVar2);
      return uVar3;
    }
  }
  return 0xffffffff;
}

