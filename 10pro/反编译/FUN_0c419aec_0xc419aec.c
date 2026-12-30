// FUN_0c419aec @ 0xc419aec  (thumb)

void FUN_0c419aec(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_11c;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  iRam2010e3a0 = iRam2010e3a0 + 1;
  FUN_0c130d20(4,0x2cb90778,0x2cb8e884,0x2cd1cc20,iRam2010e3a0);
  FUN_0c416a90(0x4c,iRam2010e3a0);
  func_0x0c4c8a30(uRam2010e678);
  func_0x0c4c8980(auStack_118,0,0xff);
  ROW_REVERSE(auStack_118);
  uStack_1a = 0;
  uVar1 = func_0x0c4c8d58(uRam2010e678,0);
  func_0x0c4c7fa0(uVar1,0x2cb90798);
  func_0x0c4c9188(uVar1,2,0,0x14);
  iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
  if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(auStack_118,0x2cb907c0), iVar2 == 0)) {
    func_0x0c4c9188(uVar1,2,0,0x18);
  }
  uVar1 = func_0x0c4c8f30(uRam2010e678);
  func_0x0c4c8628(uVar1,0x140,0x200007d1);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8830(uVar1,2,0);
  uVar3 = FUN_0c125c38(0x2cb907c8);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c9188(uVar1,2,0,0xa8);
  iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
  if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(auStack_118,0x2cb907c0), iVar2 == 0)) {
    func_0x0c4c9188(uVar1,0xe,0,100);
    iStack_11c = func_0x0c4c9448(uVar1,0,0x5c);
    func_0x0c4c9560(uVar1,iStack_11c + -1,0);
  }
  uVar1 = FUN_0c988474(uRam2010e678);
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c8500(uVar1,100,0);
  iStack_11c = CONCAT13(iStack_11c._3_1_,0x470000);
  iStack_11c = CONCAT22(iStack_11c._2_2_,0x88ff);
  func_0x0c4c8cb8(uVar1,iStack_11c,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9188(uVar1,5,0,0xffffffc8);
  Outlook(uVar1,0);
  uVar3 = FUN_0c125c38(0x2cb907d8);
  FUN_0c988688(uVar1,uVar3);
  FUN_0c9885b4(uVar1,0xffffff);
  func_0x0c4c83f0(uVar1,&UNK_0c4db20d,7,0);
  func_0x0c4c91b0(uRam2010e678,1);
  return;
}


