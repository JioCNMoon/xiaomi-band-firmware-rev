// FUN_0c5b54e0 @ 0xc5b54e0  (thumb)

void FUN_0c5b54e0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else {
    iVar1 = func_0x0c4c8d58(param_2,0);
    if (iVar1 == 0) {
      uVar2 = 0x2cbece78;
    }
    else {
      func_0x0c4c7fa0(iVar1,0x2cba1d0c);
      func_0x0c4c9188(iVar1,2,0,0x6d);
      iVar1 = func_0x0c4c8f30(param_2);
      if (iVar1 != 0) {
        func_0x0c4c8628(iVar1,0x172,0x30);
        EsdRegAddr(iVar1,0);
        func_0x0c4c8830(iVar1,2,0);
        uVar2 = FUN_0c125c38(0x2cbece90);
        func_0x0c4c9490(iVar1,uVar2);
        func_0x0c4c9188(iVar1,2,0,0xfd);
        func_0x0c4c8a70(iVar1,0xffffff,0);
        return;
      }
      uVar2 = 0x2cbece84;
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fa7c,uVar2);
  return;
}


