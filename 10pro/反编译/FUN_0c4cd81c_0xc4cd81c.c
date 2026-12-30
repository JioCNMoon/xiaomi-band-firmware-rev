// FUN_0c4cd81c @ 0xc4cd81c  (thumb)

uint FUN_0c4cd81c(uint param_1)

{
  if (param_1 < 0x12) {
    if (param_1 != 0) {
      param_1 = 0x28476U >> (param_1 & 0xff) & 1;
    }
    return param_1;
  }
  return (uint)(param_1 == 0xd0);
}


