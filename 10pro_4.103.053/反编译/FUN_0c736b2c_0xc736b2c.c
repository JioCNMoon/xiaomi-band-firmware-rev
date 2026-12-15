// FUN_0c736b2c @ 0xc736b2c  (thumb)

void FUN_0c736b2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_0c732644(*(int *)(param_1 + 0xa4),param_1);
      (**(code **)(*(int *)(param_1 + 0xa4) + 0x20))(*(int *)(param_1 + 0xa4),3);
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    func_0x0c5973e8(param_1 + 0xb0);
    func_0x0c5973e8(param_1 + 0xd0);
    func_0x0c5973e8(param_1 + 0xf0);
    func_0x0c5973e8(param_1 + 0x110);
    func_0x0c5973e8(param_1 + 0x130);
    func_0x0c5973e8(param_1 + 0x150);
    func_0x0c5973e8(param_1 + 0x170);
    func_0x0c5973e8(param_1 + 400);
    func_0x0c5973e8(param_1 + 0x1b0);
    func_0x0c5973e8(param_1 + 0x1d0);
    func_0x0c5973e8(param_1 + 0x1f0);
    func_0x0c5973e8(param_1 + 0x210);
    func_0x0c5973e8(param_1 + 0x230);
    func_0x0c5973e8(param_1 + 0x250);
    func_0x0c5973e8(param_1 + 0x270);
    func_0x0c5973e8(param_1 + 0x290);
    func_0x0c5973e8(param_1 + 0x2b0);
    func_0x0c5973e8(param_1 + 0x2d0);
    func_0x0c5973e8(param_1 + 0x2f0);
    func_0x0c5973e8(param_1 + 0x310);
    (*(code *)0x1c066089)(param_1,extraout_r1,param_3,param_4);
    return;
  }
  return;
}


