// FUN_0c71fee8 @ 0xc71fee8  (thumb)

void FUN_0c71fee8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_7c;
  undefined4 uStack_78;
  uint uStack_70;
  undefined1 auStack_64 [68];
  
  iVar2 = func_0x0c596998();
  if (iVar2 != 7) {
    return;
  }
  if (puRam2010bd4c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7f860,0x2cc7e328,0x2cdd73a4);
  }
  else {
    FUN_0c721d1c(puRam2010bd4c[7],1);
    FUN_0c721d1c(puRam2010bd4c[3],0);
  }
  FUN_0c721d1c(puRam2010bd4c[7],0);
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc7fa3c,0x2cc7e328,0x2cdd73c0,iVar2);
  puVar1 = puRam2010bd4c;
  uVar3 = func_0x0c595bb0(*puRam2010bd4c);
  puVar1[0xe] = uVar3;
  func_0x0c597388(puRam2010bd4c[0xe]);
  uStack_7c = uStack_7c & 0xff000000;
  func_0x0c5964d0(puRam2010bd4c[0xe],uStack_7c,0);
  func_0x0c596f60(puRam2010bd4c[0xe],0xff,0);
  func_0x0c596248(puRam2010bd4c[0xe],0x150,0x1e0);
  func_0x0c597290(puRam2010bd4c[0xe],2,0,0);
  func_0x0c596078(puRam2010bd4c[0xe],0);
  uVar6 = puRam2010bd4c[0xe];
  uVar3 = FUN_0c721ca0(uVar6,0x2cc46ffc,0x4788ff,0xff,1,0xac,0x184);
  func_0x0c595e50(uVar3,&UNK_0c720211,7,iVar2);
  uVar3 = FUN_0c721ca0(uVar6,0x2cc46fd4,0x1f1f1f,0xff,1,4,0x184);
  func_0x0c595e50(uVar3,0xc71feb1,7,0);
  uVar3 = func_0x0c595bb0(uVar6);
  func_0x0c597388();
  func_0x0c596248(uVar3,0x144,0x154);
  uStack_70 = uStack_70 & 0xff000000;
  func_0x0c5964d0(uVar3,uStack_70,0);
  func_0x0c597290(uVar3,2,0,0x18);
  uVar3 = func_0x0c597170(uVar3);
  func_0x0c596ca0(uVar3,0);
  func_0x0c5964c0(uVar3,0x144);
  func_0x0c596e18(auStack_64,0,0x44);
  uVar4 = FUN_0ca41974(0x2cbeaa9c);
  FUN_0ca46938(auStack_64,0x44,uVar4,0x2cc7fa5c,iVar2 + 0x94,0x2cc7fa60);
  func_0x0c595c20(uVar3,auStack_64);
  uVar4 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c596868(uVar3,0xff,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c597290(uVar3,2,0,0x7b);
  uVar4 = func_0x0c597170(uVar6);
  func_0x0c596ca0(uVar4,0);
  func_0x0c5964c0(uVar4,0x144);
  uVar6 = FUN_0ca41974(0x2cc7fa64);
  func_0x0c595c20(uVar4,uVar6);
  uVar6 = FUN_0c909348(0x20119f80);
  func_0x0c595d58(uVar4,uVar6,0);
  uStack_78 = CONCAT13(uStack_78._3_1_,0xcc0000);
  uStack_78 = CONCAT22(uStack_78._2_2_,0xcccc);
  func_0x0c5966a0(uVar4,uStack_78,0);
  func_0x0c596868(uVar4,0xff,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c597290(uVar4,2,0,0xd9);
  puRam2010bd4c[0xf] = uVar4;
  iVar2 = func_0x0c596da8(uVar3);
  iVar5 = func_0x0c596da8(uVar4);
  func_0x0c597290(uVar3,2,0,(uint)((0x14c - (iVar2 + iVar5)) * 0x10000) >> 0x11);
  func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
  return;
}


