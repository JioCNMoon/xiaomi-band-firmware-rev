// FUN_0c6a767c @ 0xc6a767c  (thumb)

void FUN_0c6a767c(int param_1,uint param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_2 < 100) {
      param_2 = 100;
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
    *(char *)(param_1 + 0x18) = (char)param_2;
    *(char *)(param_1 + 0x1a) = (char)param_2 - *(char *)(param_1 + 0x19);
  }
  return;
}


