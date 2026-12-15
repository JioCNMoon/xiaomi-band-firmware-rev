// FUN_0c730fac @ 0xc730fac  (thumb)

bool FUN_0c730fac(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte abStack_684 [1656];
  
  iVar2 = FUN_0c902f80(abStack_684,0x32);
  if (0 < iVar2) {
    pbVar3 = abStack_684;
    pbVar4 = pbVar3 + iVar2 * 0x21;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 0x21;
      if (bVar1 - 1 < 0x32) {
        *(undefined1 *)(param_1 + (uint)bVar1) = 1;
      }
    } while (pbVar3 != pbVar4);
  }
  return 0 < iVar2;
}


