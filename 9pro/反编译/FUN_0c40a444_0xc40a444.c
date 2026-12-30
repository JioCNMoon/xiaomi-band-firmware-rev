// FUN_0c40a444 @ 0xc40a444  (thumb)

undefined1 FUN_0c40a444(int param_1,ushort param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  
  bVar5 = 0;
  uVar1 = 0;
  for (uVar2 = (uint)param_2; (int)uVar2 < param_3; uVar2 = uVar2 + 1 & 0xffff) {
    bVar3 = 0;
    for (uVar4 = (uint)param_2; (int)uVar4 < param_3; uVar4 = uVar4 + 1 & 0xffff) {
      if (*(char *)(param_1 + uVar4) == *(char *)(param_1 + uVar2)) {
        bVar3 = bVar3 + 1;
      }
    }
    if (bVar5 < bVar3) {
      uVar1 = *(undefined1 *)(param_1 + uVar2);
    }
    if (bVar5 < bVar3) {
      bVar5 = bVar3;
    }
  }
  return uVar1;
}


