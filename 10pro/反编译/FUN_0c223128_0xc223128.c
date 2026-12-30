// FUN_0c223128 @ 0xc223128  (thumb)

undefined4 FUN_0c223128(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0xffffffea;
  }
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(int *)(param_2 + 0x24) = param_1;
  *(int *)(param_2 + 0x28) = param_4;
  *(undefined1 *)(param_2 + 0x20) = 0x20;
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (((param_3 == (int *)0x0) || (param_3[6] == 0)) || (*param_3 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    *(int **)(param_2 + 0x30) = param_3;
    if (param_4 == 0) {
      FUN_0c2221ac(param_2 + 0xf0);
      return *(undefined4 *)(param_2 + 0x2c);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    FUN_0c221150(param_1,param_2 + 0xf0,1,&UNK_0c2e21ad,&UNK_0c2e1cd5);
    uVar1 = 0;
  }
  return uVar1;
}


