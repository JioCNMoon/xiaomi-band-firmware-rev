// FUN_0c083acc @ 0xc083acc  (thumb)

void FUN_0c083acc(int param_1,int param_2)

{
  short sVar1;
  
  sVar1 = (short)(param_2 << 1);
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + sVar1;
  *(short *)(param_1 + 6) = sVar1 + *(short *)(param_1 + 6);
  if (param_2 != 0) {
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 0x80;
  }
  return;
}


