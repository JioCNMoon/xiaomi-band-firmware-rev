// FUN_0c38daec @ 0xc38daec  (thumb)

undefined4 FUN_0c38daec(int param_1,int *param_2)

{
  if (0xc < (uint)(param_2[1] - *param_2)) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)*param_2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_2 + 8);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*param_2 + 4);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*param_2 + 0xc);
    return 1;
  }
  return 0;
}


