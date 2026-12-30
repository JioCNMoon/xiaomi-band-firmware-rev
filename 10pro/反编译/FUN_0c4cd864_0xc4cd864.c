// FUN_0c4cd864 @ 0xc4cd864  (thumb)

uint FUN_0c4cd864(uint param_1)

{
  if (param_1 < 0x12) {
    if (param_1 != 0) {
      param_1 = 0x28476U >> (param_1 & 0xff) & 1;
    }
    return param_1;
  }
  return (uint)(param_1 == 0xd0);
}


