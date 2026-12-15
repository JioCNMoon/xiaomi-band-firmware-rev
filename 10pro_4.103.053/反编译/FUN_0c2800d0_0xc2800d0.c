// FUN_0c2800d0 @ 0xc2800d0  (thumb)

undefined4 FUN_0c2800d0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_2 + 0xdc) = param_3;
  *(int *)(param_2 + 0x24) = param_1;
  *(int *)(param_2 + 0x28) = param_4;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x20) = 0xf;
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0xd8) = 0;
  *(undefined4 *)(param_2 + 0xec) = 0;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    FUN_0c27e320(param_1,param_2 + 0x110,1,0xc27f61d,0xc27f1c5);
    return 0;
  }
  FUN_0c27f61c(param_2 + 0x110);
  return *(undefined4 *)(param_2 + 0x2c);
}


