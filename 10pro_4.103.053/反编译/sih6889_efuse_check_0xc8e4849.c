// sih6889_efuse_check @ 0xc8e4849  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
sih6889_efuse_check(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)func_0x0c1a00b4(param_1,1,_DAT_0c8e48d8,param_4,param_4);
  uVar5 = *puVar2;
  iVar3 = func_0x0c19d6c0(param_1,2);
  if (iVar3 == 5) {
    func_0x0c19e0bc(param_1);
    uVar1 = _DAT_0c8e48e0;
    while (iVar3 = func_0x0c19f250(param_1,0xfffffffe), iVar3 != 0) {
      iVar3 = func_0x0c19d8b0(param_1,0xfffffffe);
      if (iVar3 != 0) {
        iVar3 = func_0x0c19d6c0(param_1,0xffffffff);
        if (((iVar3 != 4) || (iVar3 = func_0x0c19dd60(param_1,0xffffffff,0), iVar3 == 0)) ||
           (iVar3 = func_0x0c597140(iVar3,_DAT_0c8e48e4), uVar4 = _DAT_0c8e48e8, iVar3 != 0)) {
          uVar4 = uVar1;
        }
        func_0x0c8e435c(param_1,uVar4,uVar5);
      }
      func_0x0c19d3c4(param_1,0xfffffffe);
    }
  }
  else {
    func_0x0c19fc20(param_1,2,_DAT_0c8e48dc);
  }
  return 0;
}


