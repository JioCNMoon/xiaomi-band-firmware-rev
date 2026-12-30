// FUN_0c560390 @ 0xc560390  (thumb)

undefined4 FUN_0c560390(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8e78();
  FUN_0c5617b4(unaff_r4[8]);
  func_0x0c4c8090(unaff_r4[8]);
  iVar1 = func_0x0c4c8100(unaff_r4[8]);
  if (iVar1 < 0x131) {
    func_0x0c4c8830(unaff_r4[8],2);
    func_0x0c4c8bf8(unaff_r4[8]);
  }
  else {
    func_0x0c4c8830(unaff_r4[8],1);
    func_0x0c4c8bf8(unaff_r4[8],4);
  }
  func_0x0c4c8420(unaff_r4[8],0x130);
  func_0x0c4c8ef0(unaff_r4[8],unaff_r4[7],0xe,0);
  FUN_0c5617b4(unaff_r4[8],0);
  uVar2 = func_0x0c4c8f30(*unaff_r4);
  unaff_r4[9] = uVar2;
  uVar3 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  func_0x0c4c8a70(unaff_r4[9],*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8420(unaff_r4[9],0x130);
  func_0x0c4c8830(unaff_r4[9],2,0);
  func_0x0c4c8bf8(unaff_r4[9],3);
  FUN_0c56166c(unaff_r4[9],0,0,1);
  func_0x0c4c8ef0(unaff_r4[9],unaff_r4[8],0xe,0);
  uVar2 = FUN_0c988474(*unaff_r4);
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  unaff_r4[10] = uVar2;
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8500(unaff_r4[10],0x28,0);
  FUN_0c3ff898(unaff_r4[10],0x2010cf10,0xff,0);
  func_0x0c4c8628(unaff_r4[10],0x144,0x50);
  uVar3 = unaff_r4[10];
  uVar2 = FUN_0c125c38(0x2cbd718c);
  FUN_0c988688(uVar3,0x2cb417c4,uVar2);
  func_0x0c4c83f0(unaff_r4[10],&UNK_0c620015,7);
  func_0x0c4c8ef0(unaff_r4[10],unaff_r4[9],0xe,0);
  uVar2 = FUN_0c988490(unaff_r4[10]);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x4074;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  if (unaff_r4[10] != 0) {
    FUN_0c5600cc(unaff_r4[10],0);
  }
  return *unaff_r4;
}


