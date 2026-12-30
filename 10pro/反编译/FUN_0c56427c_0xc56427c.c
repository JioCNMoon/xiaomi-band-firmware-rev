// FUN_0c56427c @ 0xc56427c  (thumb)

void FUN_0c56427c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined2 unaff_r10;
  undefined4 *unaff_r11;
  
  *(undefined2 *)(unaff_r7 + 5) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0x22;
  FUN_0c988510();
  func_0x0c4c8960();
  func_0x0c4c83f0();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x114);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  uVar2 = FUN_0c125c38(0x2cbd86cc);
  func_0x0c4c9490(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 4) = unaff_r10;
  *(char *)((int)unaff_r7 + 0x12) = (char)unaff_r10;
  func_0x0c4c8a70(uVar1,unaff_r7[4],0);
  func_0x0c4c9188(uVar1,9,0);
  iVar3 = func_0x0c4c79b0();
  if (iVar3 < 0x174) {
    func_0x0c4c9188();
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c9188();
    func_0x0c4c8ef0();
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
  uVar4 = FUN_0c125c38(0x2cbd86f0);
  FUN_0c988688(uVar2,uVar4);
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
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar4,0x144);
  FUN_0c3ff898(uVar4,0x2010d06c,0xff,0);
  *(undefined2 *)(unaff_r7 + 2) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar4,unaff_r7[2],0);
  uVar5 = FUN_0c125c38(0x2cbd86f8);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8ef0(uVar4,uVar2,0xe,0);
  func_0x0c4c8090(uVar1);
  uVar2 = FUN_0c988474(*unaff_r6);
  func_0x0c4c8628(uVar2,0x144,0x50);
  *(undefined2 *)(unaff_r7 + 1) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
  FUN_0c988510(uVar2,unaff_r7[1]);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c624641,7,0);
  uVar4 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar4,0x114);
  func_0x0c4c8830(uVar4,2,0);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  uVar5 = FUN_0c125c38(0x2cbd86cc);
  func_0x0c4c9490(uVar4,uVar5);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8a70(uVar4,*unaff_r7,0);
  func_0x0c4c9188(uVar4,9,0);
  iVar3 = func_0x0c4c79b0(uVar1);
  if (iVar3 < 0x174) {
    func_0x0c4c9188(uVar1,2,0,(0x174 - iVar3 >> 1) + 8);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  else {
    func_0x0c4c9188(uVar1,2,0,8);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  FUN_0c563e78();
  return;
}


