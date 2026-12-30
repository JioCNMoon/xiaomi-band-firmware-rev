// FUN_0c61d244 @ 0xc61d244  (thumb)

void FUN_0c61d244(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 6) == '\0') {
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar3 = (uVar4 >> 5) + 1;
    uVar2 = *(uint *)(param_1 + 8) ^ uVar4;
    if (uVar3 <= uVar4) {
      do {
        pbVar1 = (byte *)(param_1 + 0xf + uVar4);
        uVar4 = uVar4 - uVar3;
        uVar2 = uVar2 ^ (uVar2 >> 2) + uVar2 * 0x20 + (uint)*pbVar1;
      } while (uVar3 <= uVar4);
    }
    *(uint *)(param_1 + 8) = uVar2;
    *(undefined1 *)(param_1 + 6) = 1;
  }
  return;
}


