// main_reflush @ 0xc13bf12  (thumb)

void main_reflush(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = param_4 < 0;
  if (bVar2) {
    param_4 = 0;
    param_3 = param_4;
  }
  if (bVar2) {
    uVar1 = *(uint *)(param_1 + 0x6b4) & 0xffffffdf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6b4) | 0x20;
  }
  *(int *)(param_1 + 0x690) = param_3;
  *(int *)(param_1 + 0x694) = param_4;
  *(uint *)(param_1 + 0x6b4) = uVar1;
  return;
}


