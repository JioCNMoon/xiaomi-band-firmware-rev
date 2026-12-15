// FUN_0ca54bdc @ 0xca54bdc  (thumb)

void FUN_0ca54bdc(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  if ((param_1 != (uint *)0x0) && (puVar3 = param_1, param_2 != 0)) {
    do {
      uVar4 = param_2;
      if (0xc3 < param_2) {
        uVar4 = 0xc4;
      }
      bVar5 = (byte)puVar3[1];
      uVar6 = (uint)bVar5;
      uVar1 = uVar4 - *(byte *)((int)puVar3 + 5);
      uVar2 = uVar1;
      if ((int)uVar6 < (int)uVar1) {
        uVar2 = uVar6;
      }
      if ((int)uVar1 <= (int)uVar6) {
        bVar5 = (byte)uVar2;
      }
      param_1[2] = param_1[2] - uVar2;
      *(byte *)(puVar3 + 1) = (char)puVar3[1] - bVar5;
      *(char *)((int)puVar3 + 5) = (char)uVar4;
      param_2 = param_2 - uVar4;
    } while ((3 < *puVar3) && (puVar3 = (uint *)(*puVar3 & 0xfffffffc), param_2 != 0));
    return;
  }
  return;
}


