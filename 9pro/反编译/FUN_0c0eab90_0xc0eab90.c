// FUN_0c0eab90 @ 0xc0eab90  (thumb)

void FUN_0c0eab90(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 != 0) && (iVar1 = func_0x0c434888(param_3), iVar1 != 0)) {
    iVar1 = FUN_0c0e8fc0(param_2,0);
    if (iVar1 == 0) {
      uVar2 = FUN_0c3451e0(param_2);
      FUN_0c06b0e8(3,0x2c6425eb,0x2c7439c5,0x2c6461ef,uVar2);
    }
    else {
      func_0x0c4349c0(iVar1 + 0xe,0,0x3f);
      uVar2 = func_0x0c434888(param_3);
      func_0x0c4349f0(iVar1 + 0xe,param_3,uVar2);
    }
  }
  return;
}


