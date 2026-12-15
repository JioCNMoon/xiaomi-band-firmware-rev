// FUN_0c210eb4 @ 0xc210eb4  (thumb)

undefined4 FUN_0c210eb4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  ushort uVar6;
  
  iVar1 = *param_2;
  uVar5 = *(uint *)(param_1 + 4) & 0x7fffffff;
  if (iVar1 < (int)uVar5) {
    do {
      if (*(char *)(param_1 + 7) < '\0') {
        uVar6 = *(ushort *)(param_1 + 0x10 + iVar1 * 2);
      }
      else {
        uVar6 = (ushort)*(byte *)(param_1 + 0x10 + iVar1);
      }
      if (uVar6 != 0x20) break;
      iVar1 = iVar1 + 1;
      *param_2 = iVar1;
      uVar5 = *(uint *)(param_1 + 4) & 0x7fffffff;
    } while (iVar1 < (int)uVar5);
  }
  if (iVar1 + 2 < (int)uVar5) {
    if (*(char *)(param_1 + 7) < '\0') {
      iVar3 = 0;
      param_1 = param_1 + iVar1 * 2;
      pbVar2 = (byte *)0x2cd88ab8;
      do {
        if ((((ushort)*pbVar2 == *(ushort *)(param_1 + 0x10)) &&
            ((ushort)pbVar2[1] == *(ushort *)(param_1 + 0x12))) &&
           ((ushort)pbVar2[2] == *(ushort *)(param_1 + 0x14))) goto LAB_0c210f26;
        iVar3 = iVar3 + 1;
        pbVar2 = pbVar2 + 3;
      } while (iVar3 != 0xc);
    }
    else {
      iVar3 = 0;
      pcVar4 = (char *)0x2cd88ab8;
      do {
        if (((*pcVar4 == *(char *)(iVar1 + param_1 + 0x10)) &&
            (*(char *)(iVar1 + param_1 + 0x11) == pcVar4[1])) &&
           (pcVar4[2] == *(char *)(param_1 + iVar1 + 2 + 0x10))) {
LAB_0c210f26:
          *param_3 = iVar3;
          param_3[1] = iVar3 >> 0x1f;
          *param_2 = *param_2 + 3;
          return 0;
        }
        iVar3 = iVar3 + 1;
        pcVar4 = pcVar4 + 3;
      } while (iVar3 != 0xc);
    }
  }
  return 0xffffffff;
}


