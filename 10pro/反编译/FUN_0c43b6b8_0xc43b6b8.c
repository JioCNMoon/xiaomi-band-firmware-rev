// FUN_0c43b6b8 @ 0xc43b6b8  (thumb)

void FUN_0c43b6b8(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined1 *)(unaff_r7 + 10) = 0x21;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  iVar1 = FUN_0c43a138();
  if (*(int *)(iVar1 + 0x4d4) < (int)(uint)(*(uint *)(iVar1 + 0x4d0) < 0xe10)) {
    FUN_0c43a138();
    func_0x0c4c9188();
  }
  else {
    FUN_0c43a138();
    func_0x0c4c9188();
  }
  iVar1 = FUN_0c43a138();
  *(undefined4 *)(iVar1 + 0x508) = unaff_r11;
  iVar1 = FUN_0c43a138();
  *(undefined4 *)(iVar1 + 0x50c) = unaff_r10;
  iVar1 = FUN_0c43a138();
  *(undefined4 *)(iVar1 + 0x510) = unaff_r8;
  *(undefined4 *)(iVar1 + 0x514) = unaff_r5;
  *(undefined4 *)(iVar1 + 0x518) = unaff_r9;
  iVar1 = FUN_0c43a138();
  if (*(int *)(iVar1 + 0x10) == 1) {
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      iVar1 = FUN_0c43a138();
      func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x4f0),1);
    }
    iVar1 = FUN_0c43a138();
    if (*(int *)(iVar1 + 0x508) != 0) {
      iVar1 = FUN_0c43a138();
      func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x508),1);
    }
  }
  func_0x0c4c8998();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  iVar1 = func_0x0c4c9578(uVar2);
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1e610);
  }
  else {
    iVar1 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar2,iVar1 + -1);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  iVar1 = func_0x0c4c9578(uVar2);
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1e610);
  }
  else {
    iVar1 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar2,iVar1 + -1);
  }
  iVar1 = FUN_0c43a138();
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  iVar1 = FUN_0c43a138();
  if (0x32 < *(int *)(iVar1 + 0x10)) {
    FUN_0c130d20(4,0x2cb94d0c,0x2cb94ac8,0x2cd1e628);
    func_0x0c4c7ea0(*(undefined4 *)(unaff_r4 + 8),0x5d,0x80);
    *(undefined1 *)(unaff_r7 + 6) = 0x22;
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r7 + 4),0x80);
    func_0x0c4c9288(*(undefined4 *)(unaff_r4 + 8),0x80);
  }
  LOG10E(0xd);
  return;
}


