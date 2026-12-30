// FUN_0c222ba8 @ 0xc222ba8  (thumb)

undefined4 FUN_0c222ba8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_2 + 0xbc) = param_3;
  *(int *)(param_2 + 0x24) = param_1;
  *(int *)(param_2 + 0x28) = param_4;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x20) = 2;
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    FUN_0c221150(param_1,param_2 + 0xf0,1,&UNK_0c2e21ad,&UNK_0c2e1cd5);
    return 0;
  }
  FUN_0c2221ac(param_2 + 0xf0);
  return *(undefined4 *)(param_2 + 0x2c);
}


