// FUN_0c96fbf8 @ 0xc96fbf8  (thumb)

byte FUN_0c96fbf8(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    pbVar4 = param_1 + 1;
    pbVar5 = pbVar4;
    do {
      if ((byte *)(uint)(bVar1 >> 1) <= pbVar5 + (-1 - (int)param_1)) {
        return bVar1 & 1;
      }
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (9 < bVar2 - 0x30);
  }
  else {
    iVar6 = 0;
    do {
      if (iVar6 == *(int *)(param_1 + 4)) {
        return 0;
      }
      pbVar4 = *(byte **)(param_1 + 8);
      pbVar5 = pbVar4 + iVar6;
      iVar6 = iVar6 + 1;
    } while (9 < *pbVar5 - 0x30);
  }
  uVar3 = FUN_0c12bcd8(pbVar4);
  *param_2 = uVar3;
  return 1;
}


