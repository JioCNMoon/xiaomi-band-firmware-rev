// FUN_0c4bdaa4 @ 0xc4bdaa4  (thumb)

void FUN_0c4bdaa4(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = 8;
  uVar1 = param_1 << 0x18;
  do {
    bVar3 = (int)uVar1 < 0;
    uVar1 = uVar1 << 1;
    if (bVar3) {
      uVar1 = uVar1 ^ 0x4c11db7;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


