// FUN_0c922dd8 @ 0xc922dd8  (thumb)

void FUN_0c922dd8(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = param_2 >> 3;
  bVar1 = (byte)(1 << (7 - (param_2 & 7) & 0xff));
  if (param_3 == 0) {
    *(byte *)(param_1 + uVar2) = *(byte *)(param_1 + uVar2) & ~bVar1;
    return;
  }
  *(byte *)(param_1 + uVar2) = *(byte *)(param_1 + uVar2) | bVar1;
  return;
}


