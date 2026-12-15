// FUN_0c9ce200 @ 0xc9ce200  (thumb)

int FUN_0c9ce200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0cbbaf18();
  if (iRam20121948 == 0) {
    while ((iVar2 = FUN_0c9de5c4(), iVar2 != 0 &&
           (iVar2 = func_0x0cbbaf18(), (uint)((iVar2 - iVar1) * 1000) < 0x320000))) {
      FUN_0c9caee0(1);
    }
    iVar1 = FUN_0c9de5c4();
  }
  else {
    iVar1 = FUN_0c9cb602(iRam20121948,200,param_3,0x20121948,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1 << 1;
}


