// FUN_0c074fba @ 0xc074fba  (thumb)

uint FUN_0c074fba(int *param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  pbVar2 = (byte *)(uVar1 + 1);
  bVar3 = pbVar2 != (byte *)0x0;
  if (bVar3) {
    pbVar2 = (byte *)param_1[3];
    param_3 = pbVar2 + 1;
  }
  if (bVar3) {
    param_1[3] = (int)param_3;
    uVar1 = (uint)*pbVar2;
  }
  return uVar1;
}


