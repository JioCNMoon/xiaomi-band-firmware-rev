// FUN_0c3db500 @ 0xc3db500  (thumb)

undefined4 FUN_0c3db500(int param_1,uint param_2,int param_3,int param_4)

{
  while( true ) {
    if (param_3 <= param_4) {
      return *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    }
    if (*(byte *)(*(int *)(param_1 + 4) + param_4 * 8) == param_2) break;
    param_4 = param_4 + 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_4 * 8 + 4);
}


