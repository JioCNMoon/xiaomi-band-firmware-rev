// pillar_refresh @ 0xc18ed4c  (thumb)

void pillar_refresh(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4) + 1;
  *(byte *)(iVar1 + (param_2 >> 3)) =
       *(byte *)(iVar1 + (param_2 >> 3)) & ~(byte)(1 << (7 - (param_2 & 7) & 0xff));
  return;
}


