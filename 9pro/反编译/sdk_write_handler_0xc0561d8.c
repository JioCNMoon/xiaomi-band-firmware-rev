// sdk_write_handler @ 0xc0561d8  (thumb)

void sdk_write_handler(uint *param_1,uint param_2)

{
  if (param_1 != (uint *)0x0) {
    if ((byte)param_1[3] <= param_2) {
      param_2 = (uint)(byte)param_1[3];
    }
    *(char *)(param_1[1] + 8) = (char)param_2;
    if (param_2 != 0) {
      uRam200b56c4 = *param_1 | uRam200b56c4;
    }
  }
  return;
}


