/* BDh @ 0xc18a4fc */

undefined4 BDh(byte *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  byte *pbVar3;
  int unaff_r4;
  byte bVar5;
  byte *pbVar4;
  
  bVar5 = 1;
  *param_3 = (byte *)(param_2 - param_4);
  if (unaff_r4 != 0) {
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      bVar2 = *pbVar4;
      if (pbVar3 + (-1 - (int)param_1) < (byte *)(param_2 - param_4)) {
        bVar2 = 0;
      }
      bVar5 = bVar5 | bVar2;
      pbVar4 = pbVar3;
    } while (param_1 + unaff_r4 != pbVar3);
  }
  uVar1 = uRam0c18a540;
  if (bVar5 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}

