// FUN_0c1d40bc @ 0xc1d40bc  (thumb)

undefined4 FUN_0c1d40bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c5428cc(param_1,0x2cbc8fcc,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c542f0c();
    if (iVar1 == 0) {
      uVar3 = 0x2ccf5294;
    }
    else {
      uVar3 = 0x2cbbdb28;
    }
    FUN_0ca4688c(0x2cbc8fd0,uVar3);
  }
  else {
    iVar2 = func_0x0c597140(iVar1,0x2ccf5294);
    if (iVar2 != 0) {
      iVar2 = func_0x0c597140(iVar1,0x2cbbdb28);
      if (iVar2 != 0) {
        FUN_0ca46bb8(0x2cbc8fe0);
        return 0xffffffea;
      }
      iVar2 = 1;
    }
    FUN_0c542f48(iVar2);
    FUN_0ca4688c(0x2cbc9008,iVar1);
  }
  return 0;
}


