// FUN_0c491b0e @ 0xc491b0e  (thumb)

int FUN_0c491b0e(int param_1,undefined4 param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (*param_3 == 0x6e) {
    pbVar3 = param_3 + 1;
    *(byte **)(param_1 + 0xc) = pbVar3;
    uVar4 = param_3[1] - 0x30;
    if (9 < (uVar4 & 0xff)) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    uVar4 = *param_3 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      return 0;
    }
    bVar1 = false;
    pbVar3 = param_3;
  }
  iVar2 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    *(byte **)(param_1 + 0xc) = pbVar3;
    iVar2 = uVar4 + iVar2 * 10;
    uVar4 = *pbVar3 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      if (bVar1) {
        iVar2 = -iVar2;
      }
      return iVar2;
    }
  } while (iVar2 <= (int)((0x7fffffff - uVar4) / 10));
  return -1;
}


