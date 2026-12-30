// FUN_0c24b5a0 @ 0xc24b5a0  (thumb)

undefined4 FUN_0c24b5a0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  iVar1 = FUN_0c261220();
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(param_1 + param_3);
    pbVar5 = (byte *)(param_1 + param_3);
    if (uVar3 == 0) {
LAB_0c24b5c6:
      pbVar2 = (byte *)FUN_0c130bb0(pbVar5,0xd);
    }
    else {
      do {
        if ((uVar3 != 0x20) && (4 < uVar3 - 9)) goto LAB_0c24b5c6;
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
      } while (uVar3 != 0);
      pbVar2 = (byte *)FUN_0c130bb0(pbVar5,0xd);
    }
    if ((pbVar2 == (byte *)0x0) && (pbVar2 = (byte *)FUN_0c130bb0(pbVar5,10), pbVar2 == (byte *)0x0)
       ) {
      iVar1 = func_0x0c4c85b0(pbVar5);
      pbVar2 = pbVar5 + iVar1;
    }
    pbVar6 = pbVar5;
    pbVar4 = pbVar2 + -(int)pbVar5;
    while (param_5 <= pbVar4) {
      iVar1 = FUN_0c261220(pbVar6,param_4,param_5);
      pbVar6 = pbVar6 + 1;
      pbVar4 = pbVar5 + ((int)(pbVar2 + -(int)pbVar5) - (int)pbVar6);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


