// get_section @ 0xc18ed4e  (thumb)

void get_section(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb4) + 1;
  *(byte *)(iVar1 + (param_2 >> 3)) =
       *(byte *)(iVar1 + (param_2 >> 3)) & ~(byte)(param_3 << (7 - (param_2 & 7) & 0xff));
  return;
}


