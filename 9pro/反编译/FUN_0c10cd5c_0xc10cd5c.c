// FUN_0c10cd5c @ 0xc10cd5c  (thumb)

void FUN_0c10cd5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x14) = 2;
  (**(code **)(param_1 + 0xc))
            (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),param_3,
             *(code **)(param_1 + 0xc),param_4);
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


