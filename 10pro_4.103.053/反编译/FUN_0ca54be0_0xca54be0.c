// FUN_0ca54be0 @ 0xca54be0  (thumb)

void FUN_0ca54be0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  puVar2 = param_1;
  do {
    uVar4 = param_2;
    if (0xc3 < param_2) {
      uVar4 = 0xc4;
    }
    bVar5 = (byte)puVar2[1];
    uVar6 = (uint)bVar5;
    uVar1 = uVar4 - *(byte *)((int)puVar2 + 5);
    uVar3 = uVar1;
    if ((int)uVar6 < (int)uVar1) {
      uVar3 = uVar6;
    }
    if ((int)uVar1 <= (int)uVar6) {
      bVar5 = (byte)uVar3;
    }
    param_1[2] = param_1[2] - uVar3;
    uVar3 = *puVar2;
    *(byte *)(puVar2 + 1) = (char)puVar2[1] - bVar5;
    *(char *)((int)puVar2 + 5) = (char)uVar4;
    param_2 = param_2 - uVar4;
    puVar2 = (uint *)(uVar3 & 0xfffffffc);
  } while ((3 < uVar3) && (param_2 != 0));
  return;
}


