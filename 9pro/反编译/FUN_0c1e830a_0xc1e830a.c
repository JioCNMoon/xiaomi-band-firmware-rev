// FUN_0c1e830a @ 0xc1e830a  (thumb)

void FUN_0c1e830a(int *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_2 + (param_4 >> 3));
  bVar1 = (byte)(1 << (~param_4 & 7));
  if (param_3 == 0) {
    bVar2 = bVar2 & ~bVar1;
  }
  else {
    bVar2 = bVar2 | bVar1;
  }
  *(byte *)(param_2 + (param_4 >> 3)) = bVar2;
  *param_1 = *param_1 + 1;
  return;
}


