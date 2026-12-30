// FUN_0c9ac7cc @ 0xc9ac7cc  (thumb)

undefined4 FUN_0c9ac7cc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    FUN_0c130d20(4,0x2cbbc8f4,0x2ccabec8,0x2cdbb1d4);
  }
  else {
    iVar2 = param_3;
    iVar3 = param_2;
    FUN_0c130d20(6,0x2ccac608,0x2ccabec8,0x2cdbb1d4,param_1,param_3,param_2);
    if (param_2 != 0) {
      FUN_0c130d20(4,0x2ccac5e8,0x2ccabec8,0x2cdbb1d4,param_1,iVar2,iVar3);
      return 0;
    }
    if (sRam2013edd4 == 0) {
      FUN_0c130d20(6,0x2ccac5c4,0x2ccabec8,0x2cdbb1fc,param_1,iVar2,iVar3);
    }
    else {
      iVar1 = FUN_0c9abcdc(0x2013edd4,param_3);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2ccac640,0x2ccabec8,0x2cdbb1d4,param_1,iVar2,iVar3);
        return 1;
      }
    }
    if (sRam2013ede4 == 0) {
      FUN_0c130d20(6,0x2ccac5c4,0x2ccabec8,0x2cdbb1fc,param_1,iVar2,iVar3);
    }
    else {
      iVar1 = FUN_0c9abcdc(0x2013ede4,param_3);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2ccac670,0x2ccabec8,0x2cdbb1d4,param_1,iVar2,iVar3);
        return 1;
      }
    }
  }
  return 0;
}


