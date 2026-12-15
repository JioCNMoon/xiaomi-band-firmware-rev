// FUN_0cb90b5c @ 0xcb90b5c  (thumb)

undefined4 FUN_0cb90b5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0cb8630c();
  uVar2 = FUN_0cbb5f3c(param_4);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  func_0x0cbbb388(uVar2,param_3,param_4);
  *(short *)(iVar1 + 6) = (short)param_4;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb906f9,0xcb906f9,iVar1,param_2);
    return 0;
  }
  FUN_0cb906f8(0,param_2);
  return 0x101;
}


