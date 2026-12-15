// FUN_0cb602e0 @ 0xcb602e0  (thumb)

undefined4 FUN_0cb602e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0cbb5f88(uRam2014f4e4);
  iVar1 = iRam2014f4f0;
  while( true ) {
    if (iVar1 == 0) {
      FUN_0cbb5fa0(uRam2014f4e4);
      return 0;
    }
    if (param_1 == *(int *)(iVar1 + 0x10)) break;
    iVar1 = *(int *)(iVar1 + -8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  FUN_0cb5fd00(0x2014f4f0,iVar1,param_3,*(int *)(iVar1 + 0x10),param_4);
  FUN_0cbb5fa0(uRam2014f4e4);
  FUN_0cbb616c(*(undefined4 *)(iVar1 + 0x10));
  FUN_0cbb5f4c(iVar1 + -8);
  return uVar2;
}


