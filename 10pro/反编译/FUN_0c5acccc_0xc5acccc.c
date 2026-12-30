// FUN_0c5acccc @ 0xc5acccc  (thumb)

void FUN_0c5acccc(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  if (*(int *)(unaff_r4 + 0x44) == 2) {
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x1c),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x20),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x24),1);
    func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x28),1);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c4c8960();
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
  if (iVar2 != 3) {
    func_0x0c4c8960();
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x30),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x34),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x38),1);
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x2c),0x2cbe7d64);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r7 + 0x24),0);
    return;
  }
  func_0x0c4c91b0(uVar1,1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x30),1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x34),1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x38),1);
  return;
}


