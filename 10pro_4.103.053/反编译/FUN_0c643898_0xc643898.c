// FUN_0c643898 @ 0xc643898  (thumb)

void FUN_0c643898(int param_1,uint param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 auStack_30 [28];
  
  puVar1 = auStack_30;
  iVar5 = *(int *)(param_1 + 0x98);
  if (iVar5 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x794);
  if (iVar3 < 1) {
    iVar4 = 1;
    iVar3 = 0;
  }
  else {
    pbVar2 = (byte *)(param_1 + 0x77b);
    pbVar6 = pbVar2 + iVar3;
    do {
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == param_2) {
        return;
      }
    } while (pbVar2 != pbVar6);
    puVar1 = (undefined1 *)func_0x0c595e30(auStack_30,param_1 + 0x77c,iVar3);
    iVar4 = iVar3;
    if (iVar3 == 0x17) goto LAB_0c6438e8;
    iVar4 = iVar3 + 1;
  }
  auStack_30[iVar3] = (char)param_2;
LAB_0c6438e8:
  (**(code **)(iVar5 + 0x20))(iVar5,puVar1,iVar4);
  return;
}


