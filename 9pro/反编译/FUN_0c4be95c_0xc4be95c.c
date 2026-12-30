// FUN_0c4be95c @ 0xc4be95c  (thumb)

int FUN_0c4be95c(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 1;
  for (uVar2 = 0; uVar2 != (param_1 & ~((int)param_1 >> 0x1f)); uVar2 = uVar2 + 1) {
    iVar1 = iVar1 * 10;
  }
  return iVar1;
}


