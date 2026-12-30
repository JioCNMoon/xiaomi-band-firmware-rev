// FUN_0c689abc @ 0xc689abc  (thumb)

int FUN_0c689abc(int param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar3 = *(byte **)(param_1 + 0xc);
  if (*pbVar3 == 0x6e) {
    pbVar4 = pbVar3 + 1;
    *(byte **)(param_1 + 0xc) = pbVar4;
    uVar5 = pbVar3[1] - 0x30;
    if (9 < (uVar5 & 0xff)) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    uVar5 = *pbVar3 - 0x30;
    if (9 < (uVar5 & 0xff)) {
      return 0;
    }
    bVar1 = false;
    pbVar4 = pbVar3;
  }
  iVar2 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    *(byte **)(param_1 + 0xc) = pbVar4;
    iVar2 = uVar5 + iVar2 * 10;
    uVar5 = *pbVar4 - 0x30;
    if (9 < (uVar5 & 0xff)) {
      if (bVar1) {
        iVar2 = -iVar2;
      }
      return iVar2;
    }
  } while (iVar2 <= (int)((0x7fffffff - uVar5) / 10));
  return -1;
}


