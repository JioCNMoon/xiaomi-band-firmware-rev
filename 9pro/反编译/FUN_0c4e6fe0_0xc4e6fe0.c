// FUN_0c4e6fe0 @ 0xc4e6fe0  (thumb)

uint FUN_0c4e6fe0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uStack_4;
  
  bVar1 = *(byte *)(param_2 + -1 + param_1);
  if ((bVar1 == 0) || (0x10 < bVar1)) {
    uVar2 = 0xffffffff;
  }
  else {
    for (uStack_4 = param_2 - 1; param_2 - (uint)bVar1 <= uStack_4; uStack_4 = uStack_4 - 1) {
      if (bVar1 != *(byte *)(uStack_4 + param_1)) {
        return 0xffffffff;
      }
    }
    uVar2 = (uint)bVar1;
  }
  return uVar2;
}


