/* get_color_index @ 0xc007dac */

undefined4 get_color_index(undefined4 param_1,undefined2 param_2,int param_3,ushort param_4)

{
  int unaff_r4;
  
  do {
    *(char *)(param_3 + (uint)param_4) = (char)param_2;
    param_3 = *(int *)(unaff_r4 + 0xe44);
    param_4 = param_4 + 1;
  } while (param_4 <= *(ushort *)(param_3 + 300));
  *(undefined2 *)(param_3 + 300) = param_2;
  *(undefined1 *)(*(int *)(unaff_r4 + 0xe44) + 0x138) = 2;
  return 3;
}

