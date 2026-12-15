// nandflash_write_page @ 0xca1d408  (thumb)

void nandflash_write_page(undefined4 param_1,undefined8 *param_2)

{
  *param_2 = 0x60434f5250;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}


