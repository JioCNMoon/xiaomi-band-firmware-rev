// FUN_0c160a6c @ 0xc160a6c  (thumb)

undefined4 FUN_0c160a6c(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  
  FUN_0c15856e();
  while( true ) {
    iVar1 = FUN_0c157794();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    FUN_0c1584be();
    FUN_0c1585b8();
    FUN_0c1584be();
    if (unaff_r6 == -0x5f) {
      iVar1 = FUN_0c17e618();
    }
    else {
      iVar1 = FUN_0c160a38();
    }
    if (iVar1 != 0) break;
    if (*(int *)(unaff_r4 + 0x10) != unaff_r6) {
      if (*(int *)(unaff_r4 + 0x10) == -0x5a) {
        uVar2 = common_ecb();
      }
      else {
        FUN_0c15857e();
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}


