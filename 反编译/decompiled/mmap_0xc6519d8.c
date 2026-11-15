/* mmap @ 0xc6519d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mmap(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  
  func_0x0c130d74(6,_DAT_0c651a18,_DAT_0c651a14,_DAT_0c651a10,param_1,param_2);
  uVar3 = uRam0c651a24;
  uVar2 = uRam0c651a20;
  uVar1 = _DAT_0c651a14;
  if ((unaff_r5 != 0) && (param_1 != 0)) {
    *piRam0c651a1c = param_1;
    func_0x0c130d74(6,uVar3,uVar1,uVar2,param_1,param_2);
  }
  return;
}

