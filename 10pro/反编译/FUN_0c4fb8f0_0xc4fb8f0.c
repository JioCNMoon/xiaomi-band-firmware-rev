// FUN_0c4fb8f0 @ 0xc4fb8f0  (thumb)

void FUN_0c4fb8f0(void)

{
  undefined4 uVar1;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  
  if (in_r3 == unaff_r5) {
    FUN_0c125c38(0x2cbbef1c);
    func_0x0c4c9490();
  }
  if (unaff_r4[2] == unaff_r5) {
    iVar2 = unaff_r4[6];
    uVar1 = FUN_0c125c38(0x2cbbef3c);
    func_0x0c4c9490(iVar2,uVar1);
  }
  if (unaff_r4[3] == unaff_r5) {
    iVar2 = unaff_r4[6];
    uVar1 = FUN_0c125c38(0x2cbbef3c);
    func_0x0c4c9490(iVar2,uVar1);
  }
  if ((unaff_r4[1] != 0) && (unaff_r4[2] != 0)) {
    if (*(byte *)((int)unaff_r4 + 0x2b) - 3 < 2) {
      *(undefined2 *)(unaff_r7 + 4) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 6) = 0x27;
      func_0x0c4c8a70(unaff_r4[5],*(undefined4 *)(unaff_r7 + 4),0);
      *(undefined2 *)(unaff_r7 + 8) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 10) = 0x27;
      func_0x0c4c8a70(unaff_r4[6],*(undefined4 *)(unaff_r7 + 8),0);
    }
    else if (unaff_r4[1] == unaff_r5) {
      *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
      *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
      func_0x0c4c8a70(unaff_r4[5],*(undefined4 *)(unaff_r7 + 0xc),0);
      *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
      func_0x0c4c8a70(unaff_r4[6],*(undefined4 *)(unaff_r7 + 0x10),0);
    }
    else if ((unaff_r4[2] == unaff_r5) || (unaff_r4[3] == unaff_r5)) {
      *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
      func_0x0c4c8a70(unaff_r4[6],*(undefined4 *)(unaff_r7 + 0x14),0);
      *(undefined2 *)(unaff_r7 + 0x18) = 0x7af7;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x27;
      func_0x0c4c8a70(unaff_r4[5],*(undefined4 *)(unaff_r7 + 0x18),0);
    }
  }
  if (*unaff_r4 != 0) {
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x27;
    func_0x0c4c8a70(unaff_r4[5],*(undefined4 *)(unaff_r7 + 0x1c),0);
  }
  return;
}


