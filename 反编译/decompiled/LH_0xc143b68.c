/* LH @ 0xc143b68 */

/* WARNING: Removing unreachable block (ram,0x0c143bb2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LH(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(iRam0c143f0c + 0x14);
    if (iVar1 == 0) {
      func_0x0c1241d4(uRam0c143bfc,0x10f,0,param_4,param_4);
    }
    else {
      iVar2 = func_0x0c139110(0x60);
      if (iVar2 != 0) {
        func_0x0c4c8e04(iVar2,iVar1,0x60);
        *(int *)(param_2 + 0x14) = iVar2;
        return 0;
      }
    }
    func_0x0c130d74(3,uRam0c143c04,uRam0c143c00);
    return 0xfffffff4;
  }
  if ((param_3 & 3) != 1) {
    func_0x0c130d74(3,uRam0c143bb4,uRam0c143bb0,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = func_0x0c139110(0x60);
  if (iVar1 == 0) {
    func_0x0c130d74(3,_LAB_0c143bb8,uRam0c143bb0,0,param_4);
    return 0xfffffff4;
  }
  iRam00000014 = iVar1;
  return 0;
}

