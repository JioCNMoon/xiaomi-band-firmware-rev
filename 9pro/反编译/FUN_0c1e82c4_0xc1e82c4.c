// FUN_0c1e82c4 @ 0xc1e82c4  (thumb)

uint FUN_0c1e82c4(uint *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  bVar1 = *(byte *)(param_2 + (uVar2 >> 3));
  *param_1 = uVar2 + 1;
  return (int)(uint)bVar1 >> (~uVar2 & 7) & 1;
}


