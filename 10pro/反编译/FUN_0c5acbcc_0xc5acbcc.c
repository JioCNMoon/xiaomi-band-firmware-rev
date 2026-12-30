// FUN_0c5acbcc @ 0xc5acbcc  (thumb)

void FUN_0c5acbcc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0xc));
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  if (*(char *)(unaff_r4 + 0x41) == '\0') {
    *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
    FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
    func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x10),0xff,0);
    uVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0x10),0);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x10) = 0xc550;
    *(undefined1 *)(unaff_r7 + 0x12) = 0x10;
    FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x10),0x33,0);
    uVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0x10),0);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xc550;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x10;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  }
  if (iVar2 == 2) {
    func_0x0c4c91b0();
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x20),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x24),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x28),1);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c4c8960(uVar1,1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x20),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x24),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x28),1);
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x1c),0x2cbe7d64);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r7 + 0x20),0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  if (iVar2 == 3) {
    func_0x0c4c91b0();
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x30),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x34),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x38),1);
    return;
  }
  func_0x0c4c8960(uVar1,1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x30),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x34),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x38),1);
  func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x2c),0x2cbe7d64);
  *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r7 + 0x24),0);
  return;
}


