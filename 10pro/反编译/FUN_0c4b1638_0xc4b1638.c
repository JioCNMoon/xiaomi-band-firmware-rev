// FUN_0c4b1638 @ 0xc4b1638  (thumb)

void FUN_0c4b1638(void)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = FUN_0c31afe0(0x2cbaefd4,0);
  uStack_14 = 0;
  if (iStack_18 - 1U < 4) {
    uStack_14 = 1;
  }
  else {
    iVar1 = FUN_0c9ae6a8();
    if (iVar1 < 1) {
      uStack_14 = 2;
    }
    else {
      uStack_14 = 3;
    }
  }
  FUN_0c130d20(6,0x2cbaeff4,0x2cbaedb4,0x2cd25f20,iStack_18,uStack_14);
  FUN_0c9e447c(0xf,0,0,0,0,&iStack_18,2);
  return;
}


