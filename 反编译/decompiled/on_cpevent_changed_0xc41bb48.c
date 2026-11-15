/* on_cpevent_changed @ 0xc41bb48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_cpevent_changed(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c41bb94,param_3,_DAT_0c41bb90);
  if (*unaff_r4 != 0) {
    func_0x0c130d74(4,uRam0c41bb98,uRam0c41bb8c,_DAT_0c41bb90);
    return;
  }
  iVar2 = func_0x0c4c7f24(uRam0c41bb9c,3000);
  *unaff_r4 = iVar2;
  puVar1 = puRam0c41bba0;
  func_0x0c4c7a7c(iVar2,1);
  func_0x0c4c8a84(*puVar1);
  func_0x0c41b834(*puVar1);
  return;
}

