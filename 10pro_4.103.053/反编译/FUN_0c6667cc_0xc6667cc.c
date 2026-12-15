// FUN_0c6667cc @ 0xc6667cc  (thumb)

void FUN_0c6667cc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc57734,0x2cdcc0f8);
  }
  else {
    if (*(char *)(param_1 + 0x1fc) != '\0') {
      FUN_0c666690(param_1,*(undefined4 *)(param_1 + 0x1f8));
      iVar1 = *(int *)(param_1 + 0x70);
    }
    FUN_0c666478(iVar1,param_1);
    if (*(char *)(param_1 + 0x214) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x38))();
      *(undefined1 *)(param_1 + 0x214) = 0;
    }
    if (*(char *)(param_1 + 0x215) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x40))();
      *(undefined1 *)(param_1 + 0x215) = 0;
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x54))(*(undefined4 *)(param_1 + 0x218));
    (**(code **)(*(int *)(param_1 + 0x70) + 0x54))(*(undefined4 *)(param_1 + 0x21c));
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    if (*(int *)(param_1 + 0x210) != 0) {
      FUN_0c8a64dc();
      FUN_0c8a6348(*(undefined4 *)(param_1 + 0x210));
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
    func_0x0c5973e8(param_1 + 0x74);
    func_0x0c5973e8(param_1 + 0x94);
    func_0x0c5973e8(param_1 + 0xb4);
    func_0x0c5973e8(param_1 + 0xd4);
    func_0x0c5973e8(param_1 + 0xf4);
    func_0x0c5973e8(param_1 + 0x114);
    func_0x0c5973e8(param_1 + 0x134);
    func_0x0c5973e8(param_1 + 0x154);
    func_0x0c5973e8(param_1 + 0x174);
    func_0x0c5973e8(param_1 + 0x194);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined4 *)(param_1 + 0x1e4) = 0;
  }
  return;
}


