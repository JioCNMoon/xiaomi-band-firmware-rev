/* jlb @ 0xc1085ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 jlb(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  
  *(undefined4 *)(param_4 + 0x70) = unaff_r4;
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    func_0x0c1241d4(uRam0c1085f4,0x6c8,0,param_4,param_4);
  }
  else {
    iVar1 = func_0x0c139090(0x10c);
    if (iVar1 != 0) {
      func_0x0c4c8e04(iVar1,iVar2,0x10c);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  func_0x0c130d74(3,_DAT_0c1085fc,_DAT_0c1085f8);
  return 0xfffffff4;
}

