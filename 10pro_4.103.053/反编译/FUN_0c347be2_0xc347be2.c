// FUN_0c347be2 @ 0xc347be2  (thumb)

undefined4 FUN_0c347be2(undefined4 param_1)

{
  int extraout_r1;
  byte *pbVar1;
  byte *pbVar2;
  
  FUN_0ca3dfe4(0x2cbfa030,0x3f,param_1);
  pbVar2 = &UNK_0c347cb3;
  pbVar1 = (byte *)(extraout_r1 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if (*pbVar2 < *pbVar1) {
      return 0xffffffff;
    }
    if (*pbVar1 < *pbVar2) break;
    if (pbVar2 == &UNK_0c347cb9) {
      return 0;
    }
  }
  return 1;
}


