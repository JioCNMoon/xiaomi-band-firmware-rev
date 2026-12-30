// FUN_0c5643a8 @ 0xc5643a8  (thumb)

void FUN_0c5643a8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r10;
  undefined2 unaff_r11;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  func_0x0c4c8ef0();
  *(undefined2 *)(unaff_r7 + 3) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0xe) = unaff_r10;
  FUN_0c988510();
  func_0x0c4c8500();
  Keyboard(0x2010cf10);
  func_0x0c4c8e78();
  func_0x0c4c83f0();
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
  uStack00000000 = 0x10;
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  func_0x0c4c8090(uVar1);
  uVar2 = FUN_0c988474(*unaff_r6);
  func_0x0c4c8628(uVar2,0x144,0x50);
  *(undefined2 *)(unaff_r7 + 1) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 6) = unaff_r10;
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
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  else {
    func_0x0c4c9188(uVar1,2,0,8);
    uStack00000000 = 0x10;
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  FUN_0c563e78();
  return;
}


