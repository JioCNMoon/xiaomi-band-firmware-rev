// FUN_0c0c76aa @ 0xc0c76aa  (thumb)

int FUN_0c0c76aa(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar1 = *param_1;
  for (uVar3 = 0;
      uVar3 != (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18); uVar3 = uVar3 + 1) {
    iVar2 = iVar2 + *(byte *)((int)param_1 + uVar3 * 4 + 7) + 1;
  }
  return iVar2;
}


