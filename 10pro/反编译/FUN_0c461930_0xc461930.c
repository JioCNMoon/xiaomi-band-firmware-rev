// FUN_0c461930 @ 0xc461930  (thumb)

void FUN_0c461930(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  
  iVar1 = Keyboard(0x2010d06c);
  if (param_1 <= *(int *)(iVar1 + 0xc)) {
    func_0x0c4c8830();
  }
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8530(uVar2,0x144,0);
  uVar3 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uVar3 = FUN_0c125c38(0x2cb9c2ec);
  func_0x0c4c9490(uVar2,uVar3);
  *(undefined1 *)((int)unaff_r7 + 2) = 0xe5;
  *(undefined2 *)unaff_r7 = 0xe5e5;
  func_0x0c4c8a70(uVar2,*unaff_r7,0);
  func_0x0c4c8ef0(uVar2);
  func_0x0c4c8090(uVar2);
  iVar1 = func_0x0c4c79b0(uVar2);
  iVar4 = Keyboard(0x2010ce2c);
  if (iVar1 <= *(int *)(iVar4 + 0xc)) {
    func_0x0c4c8830(uVar2,2,0);
  }
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar3,0x144);
  uVar5 = FUN_0c125c38(0x2cb9c304);
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  func_0x0c4c8a70(uVar3,unaff_r7[1],0);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c125c38(0x2cb9c314);
  uVar2 = FUN_0c46e204();
  func_0x0c4c83f0(uVar2,&UNK_0c521839,4,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  return;
}


