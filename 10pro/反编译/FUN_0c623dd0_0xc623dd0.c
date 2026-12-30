// FUN_0c623dd0 @ 0xc623dd0  (thumb)

undefined4 FUN_0c623dd0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar3;
  int unaff_r9;
  
  for (; FUN_0c6090bc(), unaff_r4 <= unaff_r9; unaff_r4 = unaff_r4 + 1) {
    uVar2 = FUN_0c60ca4c();
    FUN_0c12bc8c(1);
    FUN_0c12b54c();
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    uVar1 = FUN_0c12bc8c(1);
    FUN_0c12b54c(uVar2,1,uVar3,uVar1);
  }
  uVar2 = FUN_0c12bc8c(1);
  FUN_0c12b54c(0x2cb32300,1,1,uVar2);
  FUN_0c12bc8c(1);
  FUN_0c12b678();
  return 0;
}


