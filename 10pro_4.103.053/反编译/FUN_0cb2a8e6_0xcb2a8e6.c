// FUN_0cb2a8e6 @ 0xcb2a8e6  (thumb)

void FUN_0cb2a8e6(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  for (uVar4 = 0; uVar4 < param_2; uVar4 = uVar4 + 1) {
    bVar1 = *(byte *)(param_1 + uVar4);
    uVar2 = bVar1 & 0xf;
    if (bVar1 < 0xa0) {
      *(byte *)(param_3 + iVar3) = (bVar1 >> 4) + 0x30;
    }
    else {
      *(byte *)(param_3 + iVar3) = (bVar1 >> 4) + 0x37;
    }
    if (uVar2 < 10) {
      *(char *)(param_3 + iVar3 + 1) = (char)uVar2 + '0';
    }
    else if (uVar2 - 10 < 6) {
      *(char *)(param_3 + iVar3 + 1) = (char)uVar2 + '7';
    }
    iVar3 = iVar3 + 2;
  }
  return;
}


