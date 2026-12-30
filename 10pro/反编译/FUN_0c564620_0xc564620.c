// FUN_0c564620 @ 0xc564620  (thumb)

void FUN_0c564620(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r11;
  
  FUN_0c563928();
  func_0x0c4c8a30(*unaff_r5);
  FUN_0c9a7288(*unaff_r5,1);
  uVar1 = func_0x0c4c81e0(*unaff_r5,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x200007d1);
  func_0x0c4c91b0(uVar1,0x10);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb97894);
  func_0x0c4c9188(uVar2,2,0);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar3,0x130);
  FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
  *(undefined2 *)(unaff_r7 + 7) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
  func_0x0c4c8a70(uVar3,unaff_r7[7],0);
  uVar4 = FUN_0c125c38(0x2cbd86ac);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x130);
  FUN_0c3ff898(uVar2,0x2010ce2c,0xff,0);
  *(undefined2 *)(unaff_r7 + 6) = 0xe5e5;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xe5;
  func_0x0c4c8a70(uVar2,unaff_r7[6],0);
  uVar4 = FUN_0c125c38(0x2cbd86bc);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  func_0x0c4c8090(uVar1);
  uVar2 = FUN_0c988474(*unaff_r5);
  func_0x0c4c8628(uVar2,0x144,0x50);
  *(undefined2 *)(unaff_r7 + 5) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0x22;
  FUN_0c988510(uVar2,unaff_r7[5]);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c624641,7,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar3,0x114);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  uVar4 = FUN_0c125c38(0x2cbd86cc);
  func_0x0c4c9490(uVar3,uVar4);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70(uVar3,unaff_r7[4],0);
  func_0x0c4c9188(uVar3,9,0);
  iVar5 = func_0x0c4c79b0(uVar1);
  if (iVar5 < 0x174) {
    func_0x0c4c9188(uVar1,2,0,(0x174 - iVar5 >> 1) + 8);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  else {
    func_0x0c4c9188(uVar1,2,0,8);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  FUN_0c563a8c();
  getCacheId();
  FUN_0c563c58();
  uVar1 = func_0x0c4c8f30(*unaff_r11);
  uVar2 = FUN_0c125c38(0x2cbd86dc);
  func_0x0c4c9490(uVar1,uVar2);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c9188(uVar1,2,0,0x71);
  func_0x0c4c8420(uVar1,0x144);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c988474(*unaff_r11);
  func_0x0c4c8628(uVar2,0x144,0x58);
  uVar3 = FUN_0c125c38(0x2cbd86f0);
  FUN_0c988688(uVar2,uVar3);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  *(undefined2 *)(unaff_r7 + 3) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0x22;
  FUN_0c988510(uVar2,unaff_r7[3]);
  func_0x0c4c8500(uVar2,0x28,0);
  uVar1 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar1,0);
  func_0x0c4c83f0(uVar2,&UNK_0c62464d,7,0);
  func_0x0c4c8a30(*unaff_r6);
  FUN_0c9a7288(*unaff_r6,1);
  uVar1 = func_0x0c4c81e0(*unaff_r6,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x200007d1);
  func_0x0c4c91b0(uVar1,0x10);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb974dc);
  func_0x0c4c9188(uVar2,2,0);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar3,0x144);
  FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
  *(undefined2 *)(unaff_r7 + 2) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar3,unaff_r7[2],0);
  uVar4 = FUN_0c125c38(0x2cbd86f8);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  func_0x0c4c8090(uVar1);
  uVar2 = FUN_0c988474(*unaff_r6);
  func_0x0c4c8628(uVar2,0x144,0x50);
  *(undefined2 *)(unaff_r7 + 1) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
  FUN_0c988510(uVar2,unaff_r7[1]);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c624641,7,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar3,0x114);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  uVar4 = FUN_0c125c38(0x2cbd86cc);
  func_0x0c4c9490(uVar3,uVar4);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8a70(uVar3,*unaff_r7,0);
  func_0x0c4c9188(uVar3,9,0);
  iVar5 = func_0x0c4c79b0(uVar1);
  if (iVar5 < 0x174) {
    func_0x0c4c9188(uVar1,2,0,(0x174 - iVar5 >> 1) + 8);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  else {
    func_0x0c4c9188(uVar1,2,0,8);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  FUN_0c563e78();
  return;
}


