// FUN_0c7e2a54 @ 0xc7e2a54  (thumb)

void FUN_0c7e2a54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  
  FUN_0ca4ef40(6,0,0x2cca3f40,0x2cc946f0,0x2cde75f4);
  iVar1 = func_0x0c5971f8(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2cc946f0,0x2cde75f4);
    return;
  }
  uStack_30 = 0;
  iStack_2c = 0;
  iVar2 = func_0x0c595b88(param_2);
  if (iVar2 != 0) {
    func_0x0c5968d0(iVar2,&uStack_30);
  }
  func_0x0c5972e0(iVar1,auStack_28);
  if (iStack_2c - iStack_24 < 0xea) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  FUN_0c7e274c(uVar3);
  return;
}


