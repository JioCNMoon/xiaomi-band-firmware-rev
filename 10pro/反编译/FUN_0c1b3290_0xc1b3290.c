// FUN_0c1b3290 @ 0xc1b3290  (thumb)

int FUN_0c1b3290(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ushort *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  short *psVar10;
  char *pcVar11;
  short *psVar12;
  
  uVar9 = *(uint *)(param_2 + 4) & 0x7fffffff;
  if (uVar9 == 0) {
    return param_3;
  }
  iVar5 = param_1 + uVar9 + 0xf;
  if (*(char *)(param_2 + 7) < '\0') {
    uVar8 = *(ushort *)(param_2 + 0x10);
  }
  else {
    uVar8 = (ushort)*(byte *)(param_2 + 0x10);
  }
  uVar7 = *(uint *)(param_1 + 4) & 0x7fffffff;
  while( true ) {
    iVar2 = param_3;
    if ((int)uVar7 < (int)(iVar2 + uVar9)) {
      return -1;
    }
    cVar1 = *(char *)(param_1 + 7);
    if (cVar1 < '\0') {
      puVar4 = (ushort *)(param_1 + (iVar2 + 7) * 2);
      while (puVar4 = puVar4 + 1, uVar8 != *puVar4) {
        iVar2 = iVar2 + 1;
        if ((int)uVar7 <= iVar2) {
          return -1;
        }
      }
    }
    else {
      if (0xff < uVar8) {
        return -1;
      }
      pbVar6 = (byte *)(iVar2 + 0xf + param_1);
      while (pbVar6 = pbVar6 + 1, (ushort)*pbVar6 != (uVar8 & 0xff)) {
        iVar2 = iVar2 + 1;
        if ((int)uVar7 <= iVar2) {
          return -1;
        }
      }
    }
    if ((int)uVar7 < (int)(uVar9 + iVar2)) break;
    param_3 = iVar2 + 1;
    if (*(char *)(param_2 + 7) < '\0') {
      if (cVar1 < '\0') {
        psVar10 = (short *)(param_1 + (iVar2 + 8) * 2);
        psVar12 = (short *)(param_2 + 0x10);
        do {
          if (psVar10 == (short *)(param_1 + 0xe + (uVar9 + iVar2) * 2)) {
            return iVar2;
          }
          psVar10 = psVar10 + 1;
          psVar12 = psVar12 + 1;
        } while (*psVar10 == *psVar12);
      }
      else {
        pbVar6 = (byte *)(iVar2 + 0x10 + param_1);
        puVar4 = (ushort *)(param_2 + 0x10);
        do {
          if (pbVar6 == (byte *)(iVar5 + iVar2)) {
            return iVar2;
          }
          pbVar6 = pbVar6 + 1;
          puVar4 = puVar4 + 1;
        } while ((ushort)*pbVar6 == *puVar4);
      }
    }
    else if (cVar1 < '\0') {
      puVar4 = (ushort *)(param_1 + (iVar2 + 8) * 2);
      pbVar6 = (byte *)(param_2 + 0x10);
      do {
        if (pbVar6 == (byte *)(param_2 + 0xf + uVar9)) {
          return iVar2;
        }
        puVar4 = puVar4 + 1;
        pbVar6 = pbVar6 + 1;
      } while (*puVar4 == (ushort)*pbVar6);
    }
    else {
      pcVar11 = (char *)(iVar2 + 0x10 + param_1);
      pcVar3 = (char *)(param_2 + 0x10);
      do {
        if ((char *)(iVar5 + iVar2) == pcVar11) {
          return iVar2;
        }
        pcVar11 = pcVar11 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar11 == *pcVar3);
    }
  }
  return -1;
}


