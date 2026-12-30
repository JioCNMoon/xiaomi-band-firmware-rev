// FUN_0c5acf84 @ 0xc5acf84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5acf84(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 in_r3;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  
  *(undefined2 *)(unaff_r7 + 0xc) = in_r3;
  *(undefined1 *)((int)unaff_r7 + 0x32) = 0x22;
  uStack00000010 = 0xffffffdd;
  uStack00000004 = 0x50;
  uStack00000008 = 5;
  uStack00000000 = 0x8c;
  uVar1 = FUN_0c5a9e44();
  *(undefined4 *)(unaff_r9 + 4) = uVar1;
  FUN_0c125c38(0x2cbe7794);
  uStack00000008 = 5;
  uStack00000010 = 0xffffffdd;
  uStack00000000 = 0x8c;
  uStack00000004 = 0x50;
  *(undefined2 *)(unaff_r7 + 0xd) = 0x2c20;
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0xe5;
  uVar1 = FUN_0c5a9e44();
  *(undefined4 *)(unaff_r9 + 8) = uVar1;
  iVar4 = *(int *)(unaff_r8 + 0x3c);
  if (*(int *)(iVar4 + 0xc) == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe7eac);
    *(undefined2 *)(unaff_r7 + 7) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x22;
    uStack00000010 = 0xffffffd3;
    uStack00000004 = 0x50;
    uStack00000000 = 0x140;
    uStack00000008 = 9;
    uVar1 = FUN_0c5a9e44();
    iVar3 = *(int *)(iVar4 + 0x10);
    *(undefined4 *)(iVar4 + 0xc) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x10);
  }
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe7ebc);
    *(undefined2 *)(unaff_r7 + 8) = 0x2222;
    uStack00000008 = 9;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0x22;
    uStack00000004 = 0x50;
    uStack00000010 = 0x2d;
    uStack00000000 = 0x140;
    uVar1 = FUN_0c5a9e44();
    iVar3 = *(int *)(iVar4 + 0x14);
    *(undefined4 *)(iVar4 + 0x10) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x14);
  }
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe74e0);
    *(undefined2 *)(unaff_r7 + 9) = 0x7afa;
    uStack00000010 = 0xffffffd8;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0x27;
    uStack00000004 = 0x50;
    uStack00000008 = 5;
    uStack00000000 = 0x8c;
    uVar1 = FUN_0c5a9e44();
    iVar3 = *(int *)(iVar4 + 0x18);
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x18);
  }
  if (iVar3 == 0) {
    FUN_0c125c38(0x2cbe7338);
    *(undefined2 *)(unaff_r7 + 10) = 0x2c20;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0xe5;
    uStack00000004 = 0x50;
    uStack00000010 = 0xffffffd8;
    uStack00000008 = 5;
    uStack00000000 = 0x8c;
    uVar1 = FUN_0c5a9e44();
    *(undefined4 *)(iVar4 + 0x18) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x3c);
    iVar3 = *(int *)(iVar4 + 0x1c);
  }
  else {
    iVar4 = *(int *)(unaff_r8 + 0x3c);
    iVar3 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    uVar1 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar1,0x2cbe7d64);
    func_0x0c4c9188(uVar1,9,*unaff_r7,0xffffffd8);
    *(undefined4 *)(iVar4 + 0x1c) = uVar1;
    iVar3 = *(int *)(iVar4 + 0x20);
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x20);
  }
  if (iVar3 == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar1,uVar2,0);
    uVar2 = FUN_0c125c38(0x2cbe7eac);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c9188(uVar1,9,0,0xffffffd8);
    iVar3 = *(int *)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x20) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x24);
  }
  if (iVar3 == 0) {
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar1,0x144);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c8830(uVar1,2,0);
    *(undefined2 *)(unaff_r7 + 5) = 0xaaaa;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xaa;
    func_0x0c4c8a70(uVar1,unaff_r7[5],0);
    uVar2 = FUN_0c125c38(0x2cbe7ed4);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c9188(uVar1,9,0,0x50);
    iVar3 = *(int *)(iVar4 + 0x28);
    *(undefined4 *)(iVar4 + 0x24) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x28);
  }
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe7338);
    *(undefined2 *)(unaff_r7 + 6) = 0x2c20;
    uStack00000008 = 5;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xe5;
    uStack00000004 = 0x50;
    uStack00000010 = 0xffffffe2;
    uStack00000000 = 0xb4;
    uVar1 = FUN_0c5a9e44();
    *(undefined4 *)(iVar4 + 0x28) = uVar1;
    iVar4 = *(int *)(unaff_r8 + 0x3c);
    iVar3 = *(int *)(iVar4 + 0x2c);
  }
  else {
    iVar4 = *(int *)(unaff_r8 + 0x3c);
    iVar3 = *(int *)(iVar4 + 0x2c);
  }
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    uVar1 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar1,0x2cbe7d64);
    func_0x0c4c9188(uVar1,9,*unaff_r7,0xffffffd8);
    *(undefined4 *)(iVar4 + 0x2c) = uVar1;
    iVar3 = *(int *)(iVar4 + 0x30);
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x30);
  }
  if (iVar3 == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar1,uVar2,0);
    uVar2 = FUN_0c125c38(0x2cbe7ebc);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c9188(uVar1,9,0,0xffffffd8);
    iVar3 = *(int *)(iVar4 + 0x34);
    *(undefined4 *)(iVar4 + 0x30) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x34);
  }
  if (iVar3 == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar1,uVar2,0);
    *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
    func_0x0c4c8a70(uVar1,unaff_r7[3],0);
    uVar2 = FUN_0c125c38(0x2cbe7eec);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c9188(uVar1,9,0,0x50);
    iVar3 = *(int *)(iVar4 + 0x38);
    *(undefined4 *)(iVar4 + 0x34) = uVar1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x38);
  }
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe7338);
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xe5;
    *(undefined2 *)(unaff_r7 + 4) = 0x2c20;
    uStack00000010 = 0xffffffe2;
    uStack00000004 = 0x50;
    uStack00000008 = 5;
    uStack00000000 = 0xb4;
    uVar1 = FUN_0c5a9e44();
    *(undefined4 *)(iVar4 + 0x38) = uVar1;
  }
  iVar4 = unaff_r7[1];
  *(undefined4 *)(iVar4 + 0x44) = 0;
  sport_subscribe_gps_uorb_data(iVar4);
  uVar1 = FUN_0c981450(0x410003,&UNK_0c66cdfd,0,iVar4);
  *(undefined4 *)(iVar4 + 0x3c) = uVar1;
  uVar1 = func_0x0c4c7ed0(&UNK_0c66ccd5,2000,iVar4);
  *(undefined4 *)(iVar4 + 0x48) = uVar1;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data();
  return;
}


