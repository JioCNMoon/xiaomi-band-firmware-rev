// FUN_0caee384 @ 0xcaee384  (thumb)

int FUN_0caee384(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0caed17c(2,0xffffffff,0x45,param_4,param_4);
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0caee0cc();
    if (iVar2 == 0) {
      iVar2 = FUN_0caee19c(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = 0x4a;
    }
    else {
      uVar1 = 0x48;
    }
    FUN_0caed17c(2,iVar2,uVar1);
  }
  return iVar2;
}


