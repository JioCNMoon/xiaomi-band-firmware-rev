// FUN_0c3bdedc @ 0xc3bdedc  (thumb)

byte * FUN_0c3bdedc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x78);
  while( true ) {
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((*pbVar1 == param_2) && (*(int *)(pbVar1 + 8) != 0)) break;
    pbVar1 = *(byte **)(pbVar1 + *(int *)(param_1 + 0x74) + 4);
  }
  FUN_0c1d7ece(param_1 + 0x74,pbVar1,param_3,*(int *)(pbVar1 + 8),param_4);
  return pbVar1;
}


