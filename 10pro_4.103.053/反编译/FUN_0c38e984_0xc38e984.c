// FUN_0c38e984 @ 0xc38e984  (thumb)

undefined4 FUN_0c38e984(int param_1,int *param_2)

{
  if ((undefined4 *)*param_2 != (undefined4 *)param_2[1]) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)*param_2;
    return 1;
  }
  return 0;
}


