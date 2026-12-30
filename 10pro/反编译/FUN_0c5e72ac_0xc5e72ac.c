// FUN_0c5e72ac @ 0xc5e72ac  (thumb)

void FUN_0c5e72ac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x144);
  uVar2 = FUN_0c125c38(0x2cbf9808);
  func_0x0c4c8d60(uVar1,0x2cb4c494,uVar2,0x2cc80cbc);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8a70(uVar1,*unaff_r7,0);
  func_0x0c4c8da0(uVar1,0xff,0);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9188(uVar1,2,0,0x9f);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = FUN_0c125c38(0x2cbf9820);
  func_0x0c4c9490(uVar2,uVar3);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  func_0x0c4c8a70(uVar2,unaff_r7[1],0);
  func_0x0c4c8da0(uVar2,0xff,0);
  uVar3 = Keyboard(0x2010d03c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x90,0x60);
  *(undefined1 *)((int)unaff_r7 + 10) = 0x27;
  *(undefined2 *)(unaff_r7 + 2) = 0x7af7;
  func_0x0c4c8cb8(uVar1,unaff_r7[2],0);
  FUN_0c9884ec(uVar1,0x2cb8baf0);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6a8819,7,1);
  func_0x0c4c9188(uVar1,6,0xfffffffb,0xffffffde);
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0x90,0x60);
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0x22;
  *(undefined2 *)(unaff_r7 + 3) = 0x2222;
  func_0x0c4c8cb8(uVar1,unaff_r7[3],0);
  FUN_0c9884ec(uVar1,0x2cb8bac8);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6a8819,7,0);
  func_0x0c4c9188(uVar1,4,5,0xffffffde);
  backIn(&UNK_0c6a7dc5);
  return;
}


