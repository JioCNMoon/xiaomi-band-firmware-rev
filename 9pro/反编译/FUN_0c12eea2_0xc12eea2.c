// FUN_0c12eea2 @ 0xc12eea2  (thumb)

int FUN_0c12eea2(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  iVar2 = alarm_del_cb();
  if (iVar2 != 0) {
    pbVar1 = (byte *)(param_1 + param_3);
    do {
      pbVar4 = pbVar1;
      uVar5 = (uint)*pbVar4;
      if (uVar5 == 0) break;
      pbVar1 = pbVar4 + 1;
    } while ((uVar5 == 0x20) || (uVar5 - 9 < 5));
    iVar2 = FUN_0c0667a4(pbVar4,0xd);
    if ((iVar2 == 0) && (iVar2 = FUN_0c0667a4(pbVar4,10), iVar2 == 0)) {
      iVar2 = FUN_0c0667a4(pbVar4,0);
    }
    for (uVar5 = iVar2 - (int)pbVar4; param_5 <= uVar5; uVar5 = uVar5 - 1) {
      iVar3 = alarm_del_cb(pbVar4 + ((iVar2 - (int)pbVar4) - uVar5),param_4,param_5);
      if (iVar3 != 0) {
        return 1;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


