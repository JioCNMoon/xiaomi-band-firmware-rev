// FUN_0c4be484 @ 0xc4be484  (thumb)

void FUN_0c4be484(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_3 >> 2;
  for (uVar2 = 0; uVar1 != uVar2; uVar2 = uVar2 + 1) {
    *(undefined4 *)(param_1 + uVar2 * 4) = *(undefined4 *)(param_2 + uVar2 * 4);
  }
  if ((param_3 & 3) != 0) {
    uVar3 = *(uint *)(param_2 + uVar1 * 4);
    uVar2 = 0;
    do {
      *(char *)(param_1 + uVar1 * 4 + uVar2) = (char)(uVar3 >> ((uVar2 & 0x1f) << 3));
      uVar2 = uVar2 + 1;
    } while ((param_3 & 3) != uVar2);
  }
  return;
}


