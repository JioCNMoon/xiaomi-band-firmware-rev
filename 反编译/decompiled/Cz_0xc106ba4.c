/* Cz @ 0xc106ba4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Cz(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  
  iVar2 = _DAT_0c106e68;
  *(undefined4 *)(param_2 + 0x30) = unaff_r4;
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    func_0x0c1241d4(uRam0c106bec,0x21c,0,param_4,param_4);
  }
  else {
    iVar1 = func_0x0c139090(0x48);
    if (iVar1 != 0) {
      func_0x0c4c8e04(iVar1,iVar2,0x48);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  func_0x0c130d74(3,uRam0c106bf4,uRam0c106bf0);
  return 0xfffffff4;
}

