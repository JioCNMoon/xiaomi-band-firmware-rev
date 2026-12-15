// FUN_0c2a8cd8 @ 0xc2a8cd8  (thumb)

undefined4 FUN_0c2a8cd8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  iVar1 = FUN_0c2be474();
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + param_3);
    pbVar5 = (byte *)(param_1 + param_3);
    if (uVar3 == 0) {
LAB_0c2a8cfe:
      iVar1 = FUN_0ca4edf8(pbVar5,0xd);
    }
    else {
      do {
        if ((uVar3 != 0x20) && (4 < uVar3 - 9)) goto LAB_0c2a8cfe;
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
      } while (uVar3 != 0);
      iVar1 = FUN_0ca4edf8(pbVar5,0xd);
    }
    if ((iVar1 == 0) && (iVar1 = FUN_0ca4edf8(pbVar5,10), iVar1 == 0)) {
      iVar1 = FUN_0ca4edf8(pbVar5,0);
    }
    pbVar6 = pbVar5;
    pbVar4 = (byte *)(iVar1 - (int)pbVar5);
    while (param_5 <= pbVar4) {
      iVar2 = FUN_0c2be474(pbVar6,param_4,param_5);
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar5 + ((iVar1 - (int)pbVar5) - (int)pbVar6);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


