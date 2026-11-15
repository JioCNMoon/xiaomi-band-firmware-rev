/* KR @ 0xc0249c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 KR(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (uint)*_DAT_0c0249e8 * 0x14 + iRam0c0249ec;
  iVar4 = iRam0c024410 + 2;
  iVar1 = func_0x0c028d64(iVar4);
  if (iVar1 == 0) {
    uVar2 = func_0x0c024350(2,iVar3,0xb,param_2);
    func_0x0c028d88(iVar4);
  }
  else {
    uVar2 = 0xffffffe1;
  }
  return uVar2;
}

