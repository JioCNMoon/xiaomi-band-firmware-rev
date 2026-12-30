// FUN_0c3e4c60 @ 0xc3e4c60  (thumb)

bool FUN_0c3e4c60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c0ffdda(param_1,param_2,0x2c64aebe);
  if (iVar1 == 0) {
    iVar1 = FUN_0c0ffea4(param_1,param_2);
  }
  else {
    iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
    FUN_0c0ffd16(param_1,0xfffffffe);
  }
  return iVar1 == 6;
}


