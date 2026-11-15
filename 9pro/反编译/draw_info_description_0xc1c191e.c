// draw_info_description @ 0xc1c191e  (thumb)

int draw_info_description(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  do {
    if (*(int *)(param_4 * 8 + 0x200bf410) == 0) {
      *(undefined4 *)(param_4 * 8 + 0x200bf410) = param_1;
      *(undefined4 *)(param_4 * 8 + 0x200bf414) = param_2;
      return (int)(short)((ushort)param_4 & 0xff);
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x10);
  func_0x0c1d97ec(2,0x2c67db30,0x5a,0x2c67e0b0,0x2c67db4f);
  return -1;
}


