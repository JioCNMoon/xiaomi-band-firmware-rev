// FUN_0c4ea258 @ 0xc4ea258  (thumb)

void FUN_0c4ea258(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r10;
  
  FUN_0c988688();
  func_0x0c4c83f0();
  if (unaff_r4 != 0) {
    uVar1 = FUN_0c988474();
    *(undefined1 *)((int)unaff_r7 + 6) = 0x22;
    *(undefined2 *)(unaff_r7 + 1) = 0x2222;
    FUN_0c988510(uVar1,unaff_r7[1]);
    func_0x0c4c8628(uVar1,0x144,0x58);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    *(undefined2 *)unaff_r7 = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    FUN_0c9885b4(uVar1,*unaff_r7);
    func_0x0c4c8ef0(uVar1);
    uVar2 = FUN_0c125c38(0x2cbbc210);
    FUN_0c988688(uVar1,uVar2);
    if (iRam20115b8c == 0) {
      func_0x0c4c8930(0x20115b34);
      iRam20115b8c = 0x20115b34;
      puRam20115b44 = &UNK_0c5a9c39;
      uRam20115b78 = 1;
    }
    uVar2 = func_0x0c4c86e0(uVar1,0);
    func_0x0c4c8bf8(uVar2,3);
    if ((*(int *)(unaff_r10 + 0x50) != 0) && (*(int *)(*(int *)(unaff_r10 + 0x50) + 8) == 0x32b)) {
      func_0x0c4c8ef0(uVar1);
    }
    func_0x0c4c83f0(uVar1,&UNK_0c5a9c91,7,0);
  }
  return;
}


