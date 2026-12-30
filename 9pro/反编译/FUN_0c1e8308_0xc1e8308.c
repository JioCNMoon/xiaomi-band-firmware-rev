// FUN_0c1e8308 @ 0xc1e8308  (thumb)

void FUN_0c1e8308(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = *param_1 >> 3;
  bVar2 = *(byte *)(param_2 + uVar3);
  bVar1 = (byte)(1 << (~*param_1 & 7));
  if (param_3 == 0) {
    bVar2 = bVar2 & ~bVar1;
  }
  else {
    bVar2 = bVar2 | bVar1;
  }
  *(byte *)(param_2 + uVar3) = bVar2;
  *param_1 = *param_1 + 1;
  return;
}


