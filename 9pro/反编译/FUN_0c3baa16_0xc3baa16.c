// FUN_0c3baa16 @ 0xc3baa16  (thumb)

void FUN_0c3baa16(int param_1,uint param_2)

{
  for (; 0xe0f < (int)param_2; param_2 = (uint)(short)((short)param_2 + -0xe10)) {
  }
  for (; (int)param_2 < 0; param_2 = (uint)(short)((short)param_2 + 0xe10)) {
  }
  if (*(ushort *)(param_1 + 0x7e) != param_2) {
    FUN_0c3ba9a4(param_1,*(undefined2 *)(param_1 + 0x84),param_2 & 0xffff,
                 (int)*(short *)(param_1 + 0x80),(int)*(short *)(param_1 + 0x82));
  }
  return;
}


