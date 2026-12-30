// FeatureGetContext @ 0xc2fc05c  (thumb)

undefined4 FeatureGetContext(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c757bac();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55734,0x2ccff238,iVar1,in_r3);
  }
  return 1;
}


