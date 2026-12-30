// FUN_0c14cde6 @ 0xc14cde6  (thumb)

int FUN_0c14cde6(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  if (*(char *)(param_1 + 7) < '\0') {
    puVar4 = (ushort *)(param_1 + 0xe);
    if (*(char *)(param_2 + 7) < '\0') {
      puVar3 = (ushort *)(param_2 + 0xe);
      do {
        if (puVar4 == (ushort *)(param_1 + param_3 * 2 + 0xe)) {
          return 0;
        }
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        iVar2 = (uint)*puVar4 - (uint)*puVar3;
      } while (iVar2 == 0);
    }
    else {
      pbVar1 = (byte *)(param_2 + 0xf);
      do {
        if (pbVar1 == (byte *)(param_2 + param_3 + 0xf)) {
          return 0;
        }
        puVar4 = puVar4 + 1;
        pbVar1 = pbVar1 + 1;
        iVar2 = (uint)*puVar4 - (uint)*pbVar1;
      } while (iVar2 == 0);
    }
  }
  else if (*(char *)(param_2 + 7) < '\0') {
    puVar4 = (ushort *)(param_2 + 0xe);
    pbVar1 = (byte *)(param_1 + 0xf);
    do {
      if ((byte *)(param_1 + param_3 + 0xf) == pbVar1) {
        iVar2 = 0;
        break;
      }
      puVar4 = puVar4 + 1;
      pbVar1 = pbVar1 + 1;
      iVar2 = (uint)*puVar4 - (uint)*pbVar1;
    } while (iVar2 == 0);
    iVar2 = -iVar2;
  }
  else {
    iVar2 = FUN_0c06674e(param_1 + 0x10,param_2 + 0x10,param_3,param_2,param_4);
  }
  return iVar2;
}


