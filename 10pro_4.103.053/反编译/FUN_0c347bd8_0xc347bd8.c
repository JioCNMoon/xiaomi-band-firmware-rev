// FUN_0c347bd8 @ 0xc347bd8  (thumb)

undefined4 * FUN_0c347bd8(undefined4 *param_1)

{
  int extraout_r1;
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_0ca3dfe4(0x2cbfa030,0x3f,0);
  pbVar2 = &UNK_0c347cb3;
  pbVar1 = (byte *)(extraout_r1 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if (*pbVar2 < *pbVar1) {
      return (undefined4 *)0xffffffff;
    }
    if (*pbVar1 < *pbVar2) break;
    if (pbVar2 == &UNK_0c347cb9) {
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x1;
}


