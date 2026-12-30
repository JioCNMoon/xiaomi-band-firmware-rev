// FUN_0c40bd00 @ 0xc40bd00  (thumb)

void FUN_0c40bd00(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0xdc0) == '\x01') {
    if (*(char *)(param_1 + 0xdc2) == '\x05') {
      (**(code **)(param_1 + 0xdc8))
                (6,*(undefined4 *)(param_1 + 0xdd8),param_3,*(code **)(param_1 + 0xdc8),param_1,
                 param_2);
      *(undefined1 *)(param_1 + 0xdc2) = 6;
      city_list_create(2,0x2c75e582,0x2c763e9b,0x49,0x2c75e582);
    }
    if (*(char *)(param_1 + 0xdc1) == '\x03') {
      (**(code **)(param_1 + 0xdc4))(4,*(undefined4 *)(param_1 + 0xdd8));
      *(undefined1 *)(param_1 + 0xdc1) = 4;
      city_list_create(2,0x2c75e582,0x2c763eae,0x49,0x2c75e582);
    }
  }
  *(undefined1 *)(param_1 + 0xdcc) = 0;
  *(undefined4 *)(param_1 + 0xde0) = 0;
  *(undefined4 *)(param_1 + 0xde4) = 0;
  *(undefined4 *)(param_1 + 0xde8) = 0;
  *(undefined4 *)(param_1 + 0xdec) = 0;
  *(undefined2 *)(param_1 + 0xdf0) = 0;
  *(undefined4 *)(param_1 + 0xdd0) = 0;
  *(undefined4 *)(param_1 + 0xdd4) = 0;
  (*(code *)0x27674d)(param_1 + 0xda8,0,0x18);
  return;
}


