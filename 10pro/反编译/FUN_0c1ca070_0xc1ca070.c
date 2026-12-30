// FUN_0c1ca070 @ 0xc1ca070  (thumb)

undefined4 FUN_0c1ca070(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)param_1[2];
  pbVar4 = (byte *)param_1[3];
  if (pbVar2 < pbVar4) {
    pbVar3 = pbVar2 + 1;
    uVar1 = *pbVar2 & 0x7f;
    if ((*pbVar2 & 0x80) != 0) {
      if (pbVar4 <= pbVar3) goto LAB_0c1ca0e4;
      pbVar3 = pbVar2 + 2;
      uVar1 = uVar1 | (pbVar2[1] & 0x7f) << 7;
      if ((pbVar2[1] & 0x80) != 0) {
        if (pbVar4 <= pbVar3) goto LAB_0c1ca0e4;
        pbVar3 = pbVar2 + 3;
        uVar1 = uVar1 | (pbVar2[2] & 0x7f) << 0xe;
        if ((pbVar2[2] & 0x80) != 0) {
          if (pbVar4 <= pbVar3) goto LAB_0c1ca0e4;
          pbVar3 = pbVar2 + 4;
          uVar1 = uVar1 | (pbVar2[3] & 0x7f) << 0x15;
          if ((pbVar2[3] & 0x80) != 0) {
            if ((pbVar4 <= pbVar3) || ((char)pbVar2[4] < '\0')) goto LAB_0c1ca0e4;
            pbVar3 = pbVar2 + 5;
            uVar1 = uVar1 | (uint)pbVar2[4] << 0x1c;
          }
        }
      }
    }
    *param_2 = uVar1;
    if (-1 < (int)pbVar3 - (int)pbVar2) {
      param_1[2] = param_1[2] + ((int)pbVar3 - (int)pbVar2);
      return 0;
    }
  }
  else {
LAB_0c1ca0e4:
    *param_2 = 0;
  }
  if (param_1[7] == 0) {
    FUN_0c1c9e88(*param_1,0x2cb3af00);
  }
  param_1[7] = 0xffffffff;
  return 0xffffffff;
}


