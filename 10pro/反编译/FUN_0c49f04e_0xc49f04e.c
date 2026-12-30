// FUN_0c49f04e @ 0xc49f04e  (thumb)

void FUN_0c49f04e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 unaff_r4;
  int unaff_r7;
  
  FUN_0c408560();
  FUN_0c125c38(0x2cbabe34);
  FUN_0c48c058();
  FUN_0c125c38(0x2cbabe34);
  FUN_0c125c38(unaff_r7 + 0x118);
  FUN_0c48c194();
  uRam20112a24 = unaff_r4;
  iVar4 = func_0x0c4c9518(unaff_r7 + 0x118,0x2cb86e88);
  if (iVar4 == 0) {
    iVar4 = FUN_0c408ae0();
    iVar5 = FUN_0c408b30();
    if (((iVar4 != 0) && (iVar5 != 0)) && (iVar6 = func_0x0c4c79b0(), 0x41 < iVar6)) {
      func_0x0c4c80e8(iVar5,0x46);
      func_0x0c4c8bf8(iVar5,1);
      func_0x0c4c79b0(iVar4);
      func_0x0c4c79b0(iVar5);
      func_0x0c4c80e8();
    }
  }
  func_0x0c4c8ef0();
  uVar1 = FUN_0c408c60();
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,3);
  func_0x0c4c91b0(uVar1,4);
  uVar1 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 0xc));
  uVar2 = FUN_0c125c38(0x2cbabe70);
  FUN_0c408560(uVar1,0,uVar2,0);
  uVar2 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c058(uVar1,0x130,0x2010cf28,uVar2);
  uVar2 = FUN_0c125c38(0x2cbabe70);
  FUN_0c48c194(uVar1,0x130,uVar2,0);
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,6);
  func_0x0c4c91b0(uVar1,4);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    uVar2 = FUN_0c408ae0(uVar1);
    func_0x0c4c80e8(uVar2,0x38);
  }
  uVar2 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 0xc));
  uVar3 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c408560(uVar2,0,uVar3,0);
  uVar3 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c058(uVar2,0x130,0x2010cf28,uVar3);
  uVar3 = FUN_0c125c38(0x2cbabbf8);
  FUN_0c48c194(uVar2,0x130,uVar3,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c408c60(uVar2);
  func_0x0c4c83f0(uVar1,&UNK_0c55f43d,7,5);
  func_0x0c4c91b0(uVar1,4);
  uRam20112a2d = 1;
  return;
}


