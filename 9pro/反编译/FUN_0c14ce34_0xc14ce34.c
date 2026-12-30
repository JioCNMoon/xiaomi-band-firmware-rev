// FUN_0c14ce34 @ 0xc14ce34  (thumb)

int FUN_0c14ce34(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  int unaff_r6;
  char in_NG;
  char in_OV;
  
  puVar2 = (ushort *)(unaff_r6 + 0xe);
  if (in_NG == in_OV) {
    pbVar4 = (byte *)(param_4 + 0xf);
    do {
      if (pbVar4 == (byte *)(param_4 + param_3 + 0xf)) {
        return 0;
      }
      puVar2 = puVar2 + 1;
      pbVar4 = pbVar4 + 1;
      iVar1 = (uint)*puVar2 - (uint)*pbVar4;
    } while (iVar1 == 0);
  }
  else {
    puVar3 = (ushort *)(param_4 + 0xe);
    do {
      if (puVar2 == (ushort *)(unaff_r6 + param_3 * 2 + 0xe)) {
        return 0;
      }
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar1 = (uint)*puVar2 - (uint)*puVar3;
    } while (iVar1 == 0);
  }
  return iVar1;
}


