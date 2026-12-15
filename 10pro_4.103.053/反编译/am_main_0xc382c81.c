// am_main @ 0xc382c81  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * am_main(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _DAT_0c382c9c;
  iVar2 = param_1[10];
  *param_1 = _DAT_0c382c9c;
  if (iVar2 != 0) {
    param_1[0xb] = iVar2;
    func_0x0c9c1eac(iVar2,param_1[0xc] - iVar2,param_3,uVar1,param_4);
  }
  return param_1;
}


