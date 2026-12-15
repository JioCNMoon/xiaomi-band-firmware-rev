// FUN_0c328790 @ 0xc328790  (thumb)

void FUN_0c328790(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    iVar5 = *(int *)(param_1 + 4);
    if (bVar1 == 2) {
      iVar2 = 0x2cd9eedc;
    }
    else if (bVar1 == 4) {
      iVar2 = 0x2cd9eddc;
    }
    else {
      if (bVar1 != 1) {
        return;
      }
      iVar2 = 0x2cd9efdc;
    }
    pbVar3 = param_2;
    if (param_2 < param_2 + iVar5) {
      do {
        pbVar4 = pbVar3 + 1;
        *pbVar3 = *(byte *)(iVar2 + (uint)*pbVar3);
        pbVar3 = pbVar4;
      } while (param_2 + iVar5 != pbVar4);
    }
  }
  return;
}


