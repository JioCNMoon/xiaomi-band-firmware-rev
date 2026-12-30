// FUN_0c624964 @ 0xc624964  (thumb)

undefined4 FUN_0c624964(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  iVar1 = FUN_0c609c64();
  if (iVar1 == 0) {
    FUN_0c60b980(param_1,1,0x2cb55200);
  }
  if (param_1 == iVar1) {
    uVar3 = 0x2cba7234;
  }
  else {
    iVar2 = FUN_0c60ad74(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c6118a4(iVar1,0,unaff_r7 + 4);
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


