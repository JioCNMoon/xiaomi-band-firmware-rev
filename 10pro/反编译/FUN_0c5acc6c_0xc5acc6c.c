// FUN_0c5acc6c @ 0xc5acc6c  (thumb)

void FUN_0c5acc6c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  
  FUN_0c988510(param_1,*unaff_r7);
  func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0xc),0x33,0);
  uVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0xc),0);
  *(undefined1 *)((int)unaff_r7 + 6) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 1) = unaff_r6;
  func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  if (*(char *)(unaff_r4 + 0x41) == '\0') {
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x22;
    *(undefined2 *)(unaff_r7 + 6) = 0x2222;
    FUN_0c988510(uVar1,unaff_r7[6]);
    func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x10),0xff,0);
    uVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0x10),0);
    *(undefined2 *)(unaff_r7 + 7) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
    func_0x0c4c8a70(uVar1,unaff_r7[7],0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  }
  else {
    *(undefined2 *)(unaff_r7 + 4) = 0xc550;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x10;
    FUN_0c988510(uVar1,unaff_r7[4]);
    func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x10),0x33,0);
    uVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r4 + 0x10),0);
    *(undefined2 *)(unaff_r7 + 5) = 0xc550;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0x10;
    func_0x0c4c8a70(uVar1,unaff_r7[5],0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  }
  if (iVar2 == 2) {
    func_0x0c4c91b0(uVar1,1);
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
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x20),unaff_r7[8],0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  if (iVar2 != 3) {
    func_0x0c4c8960();
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x30),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x34),1);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x38),1);
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 0x2c),0x2cbe7d64);
    *(undefined2 *)(unaff_r7 + 9) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0xff;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r4 + 0x30),unaff_r7[9],0);
    return;
  }
  func_0x0c4c91b0(uVar1,1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x30),1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x34),1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x38),1);
  return;
}


