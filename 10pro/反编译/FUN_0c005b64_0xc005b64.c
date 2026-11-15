// FUN_0c005b64 @ 0xc005b64  (FUN_0c3a2658)

void FUN_0c005b64(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0xdf8) == '\x01') {
    if (*(char *)(param_1 + 0xdfa) == '\x05') {
      (**(code **)(param_1 + 0xe00))
                (6,*(undefined4 *)(param_1 + 0xe10),param_3,*(code **)(param_1 + 0xe00),param_1,
                 param_2);
      *(undefined1 *)(param_1 + 0xdfa) = 6;
      func_0x0c0295c4(2,0x2009ef00,0x2009eeed,(int)cRam2cd5489a,0x2009ef00);
    }
    if (*(char *)(param_1 + 0xdf9) == '\x03') {
      (**(code **)(param_1 + 0xdfc))(4,*(undefined4 *)(param_1 + 0xe10));
      *(undefined1 *)(param_1 + 0xdf9) = 4;
      func_0x0c0295c4(2,0x2009ef00,0x2009ef05,(int)cRam2cd5489a,0x2009ef00);
    }
  }
  *(undefined1 *)(param_1 + 0xe04) = 0;
  *(undefined4 *)(param_1 + 0xe18) = 0;
  *(undefined4 *)(param_1 + 0xe1c) = 0;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined4 *)(param_1 + 0xe24) = 0;
  *(undefined2 *)(param_1 + 0xe28) = 0;
  *(undefined4 *)(param_1 + 0xe08) = 0;
  *(undefined4 *)(param_1 + 0xe0c) = 0;
  (*(code *)&UNK_0c42f0c1)(param_1 + 0xdd8,0,0x20);
  return;
}


