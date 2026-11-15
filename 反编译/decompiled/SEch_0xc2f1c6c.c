/* SEch @ 0xc2f1c6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SEch(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c226208(*param_3,_DAT_0c2f1cb8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042f8(3);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c2f1cbc,_DAT_0c2f1cb8,iVar1);
  }
  func_0x0c13904c();
  return iVar1;
}

