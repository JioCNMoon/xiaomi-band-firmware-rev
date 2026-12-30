// FUN_0c62495c @ 0xc62495c  (thumb)

undefined4 FUN_0c62495c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [108];
  
  iVar1 = FUN_0c609c64(param_1,1);
  if (iVar1 == 0) {
    FUN_0c60b980(param_1,1,0x2cb55200);
  }
  if (param_1 == iVar1) {
    uVar3 = 0x2cba7234;
  }
  else {
    iVar2 = FUN_0c60ad74(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c6118a4(iVar1,0,auStack_7c);
      if (iVar2 == 0) {
        iVar1 = FUN_0c6090a4(iVar1);
        uVar3 = 0x2cc05994;
        if (iVar1 == 0) {
          uVar3 = 0x2cb46818;
        }
      }
      else {
        uVar3 = 0x2ccb08a0;
      }
    }
    else {
      uVar3 = 0x2cc05994;
      if (iVar2 != 1) {
        uVar3 = 0x2cb46818;
      }
    }
  }
  FUN_0c609e20(param_1,uVar3);
  return 1;
}


