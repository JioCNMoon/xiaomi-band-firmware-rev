// FUN_0c474d6a @ 0xc474d6a  (thumb)

void FUN_0c474d6a(int param_1,uint param_2)

{
  *(byte *)(param_1 + 1 + (param_2 >> 3)) =
       *(byte *)(param_1 + 1 + (param_2 >> 3)) & ~(byte)(1 << (7 - (param_2 & 7) & 0xff));
  return;
}


