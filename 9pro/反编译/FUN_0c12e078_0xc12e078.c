// FUN_0c12e078 @ 0xc12e078  (thumb)

byte * FUN_0c12e078(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  do {
    pbVar2 = param_1 + 1;
    bVar1 = *param_1;
    if (bVar1 == 0) break;
    param_1 = pbVar2;
  } while (bVar1 != 0x3a);
  do {
    pbVar2 = param_1;
    param_1 = pbVar2 + 1;
    uVar5 = (uint)*pbVar2;
    if (uVar5 == 0) break;
  } while ((uVar5 == 0x20) || (uVar5 = uVar5 - 9, uVar5 < 5));
  pbVar3 = (byte *)FUN_0c0667a4(pbVar2,0xd,uVar5,param_1,param_4);
  if ((pbVar3 != (byte *)0x0) ||
     ((pbVar3 = (byte *)FUN_0c0667a4(pbVar2,10), pbVar3 != (byte *)0x0 ||
      (pbVar3 = (byte *)FUN_0c0667a4(pbVar2,0), pbVar3 != (byte *)0x0)))) {
    do {
      pbVar4 = pbVar3;
      if (pbVar4 <= pbVar2) break;
      pbVar3 = pbVar4 + -1;
    } while ((*pbVar4 == 0x20) || (*pbVar4 - 9 < 5));
    pbVar3 = (byte *)(*pcRam200a19d0)(pbVar4 + (2 - (int)pbVar2));
    if (pbVar3 != (byte *)0x0) {
      func_0x0c4349f0(pbVar3,pbVar2,pbVar4 + (1 - (int)pbVar2));
      pbVar3[(int)(pbVar4 + (1 - (int)pbVar2))] = 0;
    }
  }
  return pbVar3;
}


