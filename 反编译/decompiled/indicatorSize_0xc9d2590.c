/* indicatorSize @ 0xc9d2590 */

uint indicatorSize(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  
  iVar3 = unaff_r4 + -0x38;
  if (param_2 == 0) {
    func_0x0c130d74(3,uRam0c9d25dc,uRam0c9d25d8,uRam0c9d25d4,param_4,iVar3);
  }
  else {
    iVar2 = func_0x0c9d0a18();
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 1);
      func_0x0c13904c();
      return (uint)bVar1;
    }
    func_0x0c130d74(3,uRam0c9d25e0,uRam0c9d25d8,uRam0c9d25d4,param_4,iVar3);
  }
  return 0xffffffff;
}

