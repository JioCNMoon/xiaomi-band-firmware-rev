// FUN_0c4311ce @ 0xc4311ce  (thumb)

undefined4 FUN_0c4311ce(int *param_1,uint param_2,uint param_3,uint param_4)

{
  do {
    if ((1 << (param_2 & 0xff) & param_3) != 0 ||
        ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & param_4) != 0) {
      (**(code **)(*param_1 + 0x90))(param_1);
    }
    param_2 = param_2 + 1;
  } while (param_2 != 0x28);
  return 0;
}


