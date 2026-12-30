// FUN_0c5061dc @ 0xc5061dc  (thumb)

void FUN_0c5061dc(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  uRam20117588 = param_1;
  FUN_0c40a9a4(param_1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c83f8(uRam20117588);
  FUN_0c504a70();
  FUN_0c504e50();
  FUN_0c504b78();
  uVar1 = FUN_0c988474();
  func_0x0c4c83f8();
  func_0x0c4c8628(uVar1,0x30);
  func_0x0c4c9188(uVar1,5);
  FUN_0c9884ec(uVar1,0x2cbc028c);
  func_0x0c4c83f0(uVar1,&UNK_0c5c49b9,7);
  return;
}


