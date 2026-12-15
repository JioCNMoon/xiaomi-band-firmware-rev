// FUN_0cb3298c @ 0xcb3298c  (thumb)

undefined4 FUN_0cb3298c(undefined4 *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  while( true ) {
    if (param_2 <= pbVar3) {
      return 0;
    }
    pbVar2 = pbVar3 + 1;
    uVar1 = (uint)*pbVar3;
    if (uVar1 == 0) {
      *param_1 = pbVar2;
      return 1;
    }
    if (0xbf < uVar1) {
      if (pbVar2 < param_2) {
        *param_1 = pbVar3 + 2;
        return 1;
      }
      return 0;
    }
    if ((int)param_2 - (int)pbVar2 < (int)uVar1) break;
    pbVar3 = pbVar2 + uVar1;
  }
  return 0;
}


