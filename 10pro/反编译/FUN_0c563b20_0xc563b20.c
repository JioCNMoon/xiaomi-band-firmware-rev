// FUN_0c563b20 @ 0xc563b20  (thumb)

void FUN_0c563b20(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  char *unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c4c8e78();
  func_0x0c4c9188();
  func_0x0c4c8830();
  func_0x0c4c8bf8();
  uVar1 = FUN_0c988474(*unaff_r4);
  func_0x0c4c8628(uVar1,0x144,0x58);
  if (*unaff_r6 == '\0') {
    uVar2 = FUN_0c125c38(0x2cbd860c);
    FUN_0c988688(uVar1,uVar2);
  }
  else {
    uVar2 = FUN_0c125c38(0x2cbd85f8);
    FUN_0c988688(uVar1,uVar2);
  }
  func_0x0c4c8ef0(uVar1);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x22;
  *(undefined2 *)unaff_r7 = 0x2222;
  FUN_0c988510(uVar1,*unaff_r7);
  func_0x0c4c8500(uVar1,0x28,0);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  FUN_0c9885b4(uVar1,unaff_r7[1]);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c83f0(uVar1,&UNK_0c6239c9,7,0);
  return;
}


