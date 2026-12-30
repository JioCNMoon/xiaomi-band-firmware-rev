// FUN_0c4dbe30 @ 0xc4dbe30  (thumb)

void FUN_0c4dbe30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  int unaff_r7;
  
  FUN_0c125c38(0x2cbb961c);
  func_0x0c4c9490();
  func_0x0c4c9188();
  if (unaff_r6 == 0x83) {
    uVar3 = 1;
  }
  else {
    uVar3 = 6;
  }
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8830(uVar1,2,0);
  *(undefined2 *)(unaff_r7 + 8) = unaff_r5;
  *(char *)(unaff_r7 + 10) = (char)unaff_r5;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  uVar2 = FUN_0c125c38(0x2cbb9634);
  FUN_0c4cdc74(uVar3);
  uVar3 = FUN_0c125c38();
  func_0x0c4c8d60(uVar1,uVar2,uVar3);
  func_0x0c4c8628(uVar1,0x130,0x34);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c9188(uVar1,2,0,0x136);
  uVar3 = FUN_0c511e8c();
  func_0x0c4c8628(uVar3,0x144,0x58);
  uVar1 = FUN_0c125c38(0x2cbb9594);
  FUN_0c988688(uVar3,0x2cb417c4,uVar1);
  func_0x0c4c9188(uVar3,5,0,0xffffffe6);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f0(uVar3,&UNK_0c598285,7,0);
  return;
}


