// FUN_0c7ca9f8 @ 0xc7ca9f8  (thumb)

void FUN_0c7ca9f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return;
  }
  iVar2 = *(int *)(param_3 + 0x18) + -1;
  if (iVar2 == 0) {
    FUN_0c77d974(0x12);
    FUN_0c8edbd8(param_1,param_2);
    FUN_0c8a991c(0x3e0000);
    iVar2 = FUN_0c7cc768();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde62f4);
    }
    else if (*(int *)(iVar2 + 0x50) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar2 + 0x50) = 0;
      return;
    }
  }
  else {
    uVar1 = FUN_0ca41990(uRam2cddd2bc,uRam2cddd2c0,iVar2);
    func_0x0c5973b8(param_3,uVar1,iVar2);
    func_0x0c596ca0(param_3,2);
    *(int *)(param_3 + 0x18) = iVar2;
  }
  return;
}


