// create_measure @ 0xc2fcec8  (thumb)

undefined4 create_measure(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = FUN_0c75b88c(0x200c9ef8);
  if (iVar1 == 0) {
    FUN_0c129b1c(0x200c9f20);
    uRam20104638 = Failed(&UNK_0c1f8ff9);
    uRam20104634 = Failed(&UNK_0c1f8ff9);
    FUN_0c144f08(0x200c9f20);
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb55aec,0x2ccffa58,iVar1,in_r3);
  }
  return 1;
}


