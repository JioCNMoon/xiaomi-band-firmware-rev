// FUN_0c73c824 @ 0xc73c824  (thumb)

void FUN_0c73c824(short *param_1,short *param_2)

{
  if (param_1 != (short *)0x0) {
    do {
      if (((*param_1 == *param_2) && ((char)param_1[2] == (char)param_2[2])) &&
         (-1 < (int)((uint)(ushort)(param_1[1] ^ param_2[1]) << 0x1a))) {
        return;
      }
      param_1 = *(short **)(param_1 + -4);
    } while (param_1 != (short *)0x0);
  }
  return;
}


