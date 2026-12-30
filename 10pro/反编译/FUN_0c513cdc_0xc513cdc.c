// FUN_0c513cdc @ 0xc513cdc  (thumb)

void FUN_0c513cdc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar1 = func_0x0c4c9448();
  unaff_r7[1] = uVar1;
  uVar2 = func_0x0c4c9448();
  unaff_r7[1] = uVar2;
  uVar3 = func_0x0c4c8138();
  func_0x0c4c8628(uVar3,uVar1,uVar2);
  func_0x0c4c8618(uVar3,0x10e);
  func_0x0c4c9428(0,0x43b40000,uVar3);
  func_0x0c4c8028(uVar3);
  func_0x0c4c91b0(uVar3,2);
  func_0x0c4c8a98(uVar3,9);
  func_0x0c4c92f8(uVar3,0x26);
  *(undefined2 *)(unaff_r7 + 1) = 0xe61b;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c82e0(uVar3,unaff_r7[1]);
  func_0x0c4c8a98(uVar3,9,0x20000);
  func_0x0c4c92f8(uVar3,0xff,0x20000);
  *(undefined2 *)unaff_r7 = 0xe61b;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c82e0(uVar3,*unaff_r7,0x20000);
  func_0x0c4c8a98(uVar3);
  func_0x0c4c83f8(uVar3);
  func_0x0c4c80c8(uVar3,1);
  func_0x0c4c80c8(uVar3,1,0x20000);
  func_0x0c4c9188(uVar3,9);
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x4c) = 9;
  func_0x0c4c9288();
  func_0x0c4c7ef0(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined2 *)(unaff_r4 + 0x50));
  return;
}


