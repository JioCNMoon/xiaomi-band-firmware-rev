/* handle_sport_pre_response_cb @ 0xc5accd4 */

void handle_sport_pre_response_cb(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8734();
  *(undefined1 *)(unaff_r7 + 6) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
  func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  if (*(char *)(unaff_r4 + 0x41) == '\0') {
    *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
    func_0x0c988564(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
    func_0x0c4c844c(*(undefined4 *)(unaff_r4 + 0x10),0xff,0);
    uVar1 = func_0x0c4c8734(*(undefined4 *)(unaff_r4 + 0x10),0);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
    func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x10) = 0xc550;
    *(undefined1 *)(unaff_r7 + 0x12) = 0x10;
    func_0x0c988564(uVar1,*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c844c(*(undefined4 *)(unaff_r4 + 0x10),0x33,0);
    uVar1 = func_0x0c4c8734(*(undefined4 *)(unaff_r4 + 0x10),0);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xc550;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x10;
    func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  }
  if (iVar2 == 2) {
    func_0x0c4c9204(uVar1,1);
    func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x20),1);
    func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x24),1);
    func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x28),1);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c4c89b4();
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x20),1);
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x24),1);
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x28),1);
    func_0x0c4c7ff4(*(undefined4 *)(unaff_r4 + 0x1c),uRam0c5acd24);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
    func_0x0c4c8ac4(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r7 + 0x20),0);
    iVar2 = *(int *)(unaff_r4 + 0x44);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  if (iVar2 != 3) {
    func_0x0c4c89b4();
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x30),1);
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x34),1);
    func_0x0c4c89b4(*(undefined4 *)(unaff_r4 + 0x38),1);
    func_0x0c4c7ff4(*(undefined4 *)(unaff_r4 + 0x2c),uRam0c5acd24);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
    func_0x0c4c8ac4(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r7 + 0x24),0);
    return;
  }
  func_0x0c4c9204(uVar1,1);
  func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x30),1);
  func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x34),1);
  func_0x0c4c9204(*(undefined4 *)(unaff_r4 + 0x38),1);
  return;
}

