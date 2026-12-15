// FUN_0c61a34c @ 0xc61a34c  (thumb)

void FUN_0c61a34c(int param_1)

{
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  
  FUN_0c618a68(*(undefined4 *)(param_1 + 0xb0),param_1);
  if (*(int *)(param_1 + 0x3d4) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3d4) = 0;
  }
  if (*(int *)(param_1 + 0x3dc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3dc) = 0;
  }
  if (*(int *)(param_1 + 0x3e0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3e0) = 0;
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  if (*(int *)(param_1 + 0x404) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x404) = 0;
  }
  if (*(int *)(param_1 + 0x400) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  if (*(int *)(param_1 + 0x3fc) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  if (*(int *)(param_1 + 0x3e4) != 0) {
    if (*(int *)(param_1 + 1000) != 0) {
      FUN_0c35037c();
      *(undefined4 *)(param_1 + 1000) = 0;
      if (*(int *)(param_1 + 0x3e4) == 0) goto LAB_0c61a40c;
    }
    if (*(int *)(param_1 + 0x3f8) != 0) {
      FUN_0c35037c();
      *(undefined4 *)(param_1 + 0x3f8) = 0;
    }
  }
LAB_0c61a40c:
  FUN_0ca4ef40(6,0,0x2cc4bb58,0x2cc4a27c,0x2cdc6cc0);
  func_0x0c596e18(&uStack_ec,0,0xcc);
  uStack_ec = 0x90007;
  uStack_e8 = CONCAT31(uStack_e8._1_3_,7);
  uStack_e0 = CONCAT22(uStack_e0._2_2_,0x101);
  FUN_0c8ee76c(&uStack_ec,0);
  if (iRam201057e8 == param_1) {
    FUN_0c8da010(&UNK_0c61a659);
    iRam201057e8 = 0;
  }
  if (*(int *)(param_1 + 0x3f4) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  if (*(int *)(param_1 + 0x430) != 0 || *(int *)(param_1 + 0x434) != 0) {
    uStack_ec = FUN_0c54c948(0x2cc4bd1c,1);
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    FUN_0ca4ef40(6,0,0x2cc4baf0,0x2cc4a27c,0x2cdc6cd8,0x98,*(undefined8 *)(param_1 + 0x430),
                 uStack_ec);
    FUN_0c8fa7bc(0x98,6,*(undefined4 *)(param_1 + 0x430),*(undefined4 *)(param_1 + 0x434),0,
                 &uStack_ec,6);
  }
  if (*(char *)(param_1 + 0x428) != '\0') {
    if (*(int *)(param_1 + 0x410) != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(param_1 + 0x410) = 0;
    *(undefined4 *)(param_1 + 0x414) = 0;
    *(undefined4 *)(param_1 + 0x418) = 0;
    *(undefined4 *)(param_1 + 0x41c) = 0;
    *(undefined4 *)(param_1 + 0x420) = 0;
    *(undefined4 *)(param_1 + 0x424) = 0;
    *(undefined1 *)(param_1 + 0x428) = 0;
  }
  func_0x0c5973e8(param_1 + 0xb4);
  func_0x0c5973e8(param_1 + 0xd4);
  func_0x0c5973e8(param_1 + 0xf4);
  func_0x0c5973e8(param_1 + 0x114);
  func_0x0c5973e8(param_1 + 0x134);
  func_0x0c5973e8(param_1 + 0x154);
  func_0x0c5973e8(param_1 + 0x174);
  FUN_0ca4ef40(6,0,0x2cc4bd80,0x2cc4a27c,0x2cdc6cd8);
  return;
}


