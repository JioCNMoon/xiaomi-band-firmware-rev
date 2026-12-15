// FUN_0c7947d8 @ 0xc7947d8  (thumb)

int FUN_0c7947d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c794748();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958e4,0x2cca1904,0x2cde15f4);
  }
  else {
    if (param_3 == 1) {
      uStack_18 = CONCAT13(uStack_18._3_1_,0x470000);
      uStack_18 = CONCAT22(uStack_18._2_2_,0x88ff);
      func_0x0c5964d0(iVar1,uStack_18,0);
      return iVar1;
    }
    if (param_3 == 2) {
      uStack_14 = CONCAT13(uStack_14._3_1_,0xd70000);
      uStack_14 = CONCAT22(uStack_14._2_2_,0xff0f);
      func_0x0c5964d0(iVar1,uStack_14,0);
      return iVar1;
    }
    if (param_3 == 0) {
      func_0x0c5964d0(iVar1,0x222222,0);
    }
  }
  return iVar1;
}


