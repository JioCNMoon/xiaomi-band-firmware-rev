// FUN_0c7504bc @ 0xc7504bc  (thumb)

void FUN_0c7504bc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda5a8,0x2cc87d98,0x2cc52434);
    return;
  }
  uVar1 = func_0x0c595bb0(*puRam2010d334);
  func_0x0c597388();
  func_0x0c596248(uVar1,0x150);
  func_0x0c596ac8(uVar1,uRam2010d2ac,0xe,0,4);
  uRam2010d314 = func_0x0c5965a8(uVar1);
  func_0x0c596000(0x2cc87eb0,auStack_24);
  func_0x0c596248(uRam2010d314,uStack_20,uStack_1e);
  func_0x0c5963e8(uRam2010d314,0x2cc87eb0);
  func_0x0c597290(uRam2010d314,2,0);
  FUN_0c750370(uVar1,0);
  uRam2010d30c = FUN_0c8753e0(*puRam2010d334);
  func_0x0c596248(uRam2010d30c,0x148,0x58);
  FUN_0c87552c(uRam2010d30c,0x222222);
  FUN_0c909364(uRam2010d30c,0x20119eb4,0xe5,0);
  uVar1 = uRam2010d30c;
  uVar2 = FUN_0ca41974(0x2cc87ee0);
  FUN_0c8755f8(uVar1,uVar2);
  FUN_0c875540(uRam2010d30c,0xffffff);
  uVar1 = uRam2010d30c;
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar1,uVar2);
  func_0x0c597290(uRam2010d30c,5,0,0xfffffffe);
  func_0x0c5964b8(uRam2010d30c,1);
  func_0x0c595e50(uRam2010d30c,&UNK_0c751385,7,*puRam2010d334);
  if (*(char *)(puRam2010d334 + 2) == '\x04') {
    func_0x0c596ac8(uRam2010d30c,uRam2010d310,0xe,0,10);
    func_0x0c595d88(*puRam2010d334,0x14,0);
  }
  else {
    func_0x0c596ac8(uRam2010d30c,uRam2010d310,0xe,0,0x18);
  }
  func_0x0c596078(*puRam2010d334,0xc);
  return;
}


