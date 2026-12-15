// FUN_0cb263aa @ 0xcb263aa  (thumb)

void FUN_0cb263aa(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    *pbVar2 = param_4 ^ bVar1;
    param_4 = (param_4 ^ bVar1) - 1;
  }
  return;
}


