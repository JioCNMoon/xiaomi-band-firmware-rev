// FUN_0c7158d8 @ 0xc7158d8  (thumb)

undefined4 FUN_0c7158d8(uint param_1,uint param_2,int param_3,int param_4)

{
  int unaff_r4;
  uint in_r12;
  
  while (in_r12 != param_1) {
    if (param_3 == unaff_r4) {
      return 0xffffffff;
    }
    param_4 = *(int *)(param_3 + 0xc);
    param_3 = *(int *)(param_3 + 4);
    in_r12 = (uint)*(ushort *)(param_4 + 6);
  }
  if (param_2 < 0x14) {
    return 0xffffffff;
  }
  *(short *)(param_4 + 0x50) = (short)param_2;
  return 0;
}


