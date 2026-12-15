// FUN_0c347bf4 @ 0xc347bf4  (thumb)

undefined4 FUN_0c347bf4(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  pbVar1 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if (*pbVar2 < *pbVar1) {
      return 0xffffffff;
    }
    if (*pbVar1 < *pbVar2) break;
    if (pbVar2 == (byte *)(param_1 + 5)) {
      return 0;
    }
  }
  return 1;
}


