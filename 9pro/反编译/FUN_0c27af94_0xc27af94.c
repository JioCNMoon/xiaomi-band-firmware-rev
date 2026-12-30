// FUN_0c27af94 @ 0xc27af94  (thumb)

void FUN_0c27af94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x38);
  uVar1 = (**(code **)(iRam200a1d40 + 0xc))();
  if (iVar2 == 0) {
    FUN_0c06b0e8(4,0x2c6bd4e7,0x2c6bf31a,0x2c6c03fc,param_4);
  }
  else {
    FUN_0c481e18(uVar1,iVar2,*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  return;
}


