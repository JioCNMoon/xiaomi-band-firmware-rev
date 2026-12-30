// FUN_0c51458c @ 0xc51458c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c51458c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x7c) = 0x2cbc391c;
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r5;
  FUN_0c99050c();
  func_0x0c4c9188();
  func_0x0c4c83f0();
  FUN_0c9907e4();
  iVar5 = *(int *)(unaff_r6 + 0x78);
  iRam20117954 = unaff_r6;
  if (iVar5 != 0) {
    uRam2011795c = *(undefined4 *)(iVar5 + 8);
    *(undefined **)(iVar5 + 8) = &UNK_0c5d4351;
  }
  uVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar1,0x2cbc3948);
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  func_0x0c4c9188(uVar1,2,0,0xfa);
  uVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar1,0x2cbc3970);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  func_0x0c4c9188(uVar1,2,0,0xfa);
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x200007d1);
  func_0x0c4c9188(uVar1,2,0,0x110);
  uVar2 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar1,uVar2,0);
  uVar2 = FUN_0c125c38(0x2cbc3998);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = FUN_0c99fd64();
  func_0x0c4c8628(uVar2,0x118,0x5f);
  func_0x0c4c9188(uVar2,2,0xffffffe7,0x5c);
  FUN_0c3ff898(uVar2,_FUN_0c5147c0,0xff,0);
  uVar3 = Keyboard(_FUN_0c5147c0);
  FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,0x2cb3f80c);
  uVar3 = Keyboard(0x2010d024);
  uVar4 = FUN_0c125c54(uRam2cd27780,uRam2cd27784,1);
  FUN_0c99fdf8(uVar2,uVar3,0x2cb417c4,uVar4);
  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x88ff;
  FUN_0c99fdcc(uVar2,0,*(undefined4 *)(unaff_r7 + 0x1c));
  *(undefined1 *)(unaff_r7 + 0x22) = 0;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x88ff;
  FUN_0c99fdcc(uVar2,1,*(undefined4 *)(unaff_r7 + 0x20));
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8960();
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x10),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
  func_0x0c4c8960();
  func_0x0c4c8960();
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 8),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0xc),1);
  func_0x0c4c8960(uVar1,1);
  func_0x0c4c8960(uVar2,1);
  func_0x0c4c91b0();
  func_0x0c4c91b0();
  FUN_0c514edc(*(undefined4 *)(unaff_r7 + 4));
  uRam20117960 = 0;
  uRam20117961 = 0;
  *_FUN_0c5147dc = 0;
  uRam20117962 = 0;
  return;
}


