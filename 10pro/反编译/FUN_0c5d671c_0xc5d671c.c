// FUN_0c5d671c @ 0xc5d671c  (thumb)

void FUN_0c5d671c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8f30();
  binary_parse_get_imgarray_info(uVar1,0);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8420(uVar1,0x144);
  uVar2 = FUN_0c125c38(0x2cbf5f40);
  func_0x0c4c9490(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 8) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 10) = 0xaa;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8da0(uVar1);
  uVar2 = Keyboard();
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1);
  uVar2 = FUN_0c988474();
  func_0x0c4c8628(uVar2,0x144,0x58);
  uVar3 = FUN_0c125c38(0x2cb8a798);
  FUN_0c988688(uVar2,0x2cb417c4,uVar3);
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x3333;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x33;
  FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c83f0(uVar2,&UNK_0c6962ad,7,0);
  return;
}


