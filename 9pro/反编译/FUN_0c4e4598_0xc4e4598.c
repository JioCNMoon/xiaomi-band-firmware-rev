// FUN_0c4e4598 @ 0xc4e4598  (thumb)

void FUN_0c4e4598(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uStack_2;
  
  for (uStack_2 = 0; (int)(uint)uStack_2 < param_3; uStack_2 = uStack_2 + 1) {
    bVar3 = *(byte *)((uint)uStack_2 + param_1) >> 4;
    bVar1 = *(byte *)((uint)uStack_2 + param_1) & 0xf;
    bVar2 = bVar3 + 0x30;
    if (bVar2 < 0x3a) {
      *(byte *)(param_2 + (uint)uStack_2 * 2) = bVar2;
    }
    else {
      *(byte *)(param_2 + (uint)uStack_2 * 2) = bVar3 + 0x37;
    }
    bVar3 = bVar1 + 0x30;
    if (bVar3 < 0x3a) {
      *(byte *)((uint)uStack_2 * 2 + 1 + param_2) = bVar3;
    }
    else {
      *(byte *)((uint)uStack_2 * 2 + 1 + param_2) = bVar1 + 0x37;
    }
  }
  return;
}


