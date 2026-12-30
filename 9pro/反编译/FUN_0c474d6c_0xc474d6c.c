// FUN_0c474d6c @ 0xc474d6c  (thumb)

void FUN_0c474d6c(int param_1,uint param_2,int param_3)

{
  *(byte *)(param_1 + 1 + (param_2 >> 3)) =
       *(byte *)(param_1 + 1 + (param_2 >> 3)) & ~(byte)(param_3 << (7 - (param_2 & 7) & 0xff));
  return;
}


