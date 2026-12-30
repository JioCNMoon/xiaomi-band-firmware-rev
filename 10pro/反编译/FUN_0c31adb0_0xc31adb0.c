// FUN_0c31adb0 @ 0xc31adb0  (thumb)

uint FUN_0c31adb0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = NMkh();
  if (iVar1 == 0) {
    iVar1 = FUN_0c31a854(param_1,param_2,0xff);
    if (0 < iVar1) {
      *(undefined1 *)(param_2 + iVar1) = 0;
      uVar2 = func_0x0c4c85b0(param_2);
      return uVar2;
    }
    if (param_3 == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = func_0x0c4c85b0(param_3);
      if (param_2 != 0) {
        func_0x0c4c8db0(param_2,param_3,uVar2 + 1);
      }
    }
  }
  else {
    uVar2 = func_0x0c4c85b0();
    if (uVar2 < 0xff) {
      if (param_2 != 0) {
        func_0x0c4c8db0(param_2,iVar1,uVar2 + 1);
      }
    }
    else {
      uVar2 = 0xfffffff9;
    }
  }
  return uVar2;
}


