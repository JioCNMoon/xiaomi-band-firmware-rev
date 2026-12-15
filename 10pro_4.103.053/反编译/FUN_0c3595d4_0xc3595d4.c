// FUN_0c3595d4 @ 0xc3595d4  (thumb)

undefined4 * FUN_0c3595d4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int extraout_r1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    param_1[0x30] = *param_2;
    *(undefined2 *)(param_1 + 0x31) = *(undefined2 *)(param_2 + 1);
    return param_1;
  }
  puVar1 = param_1 + 0x30;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cbfa030,0x3f,0);
    pbVar3 = &UNK_0c347cb3;
    pbVar2 = (byte *)(extraout_r1 + -1);
    while( true ) {
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
      if (*pbVar3 < *pbVar2) {
        return (undefined4 *)0xffffffff;
      }
      if (*pbVar2 < *pbVar3) break;
      if (pbVar3 == (byte *)0xc347cb9) {
        return (undefined4 *)0x0;
      }
    }
    return (undefined4 *)0x1;
  }
  *puVar1 = 0;
  *(undefined2 *)(param_1 + 0x31) = 0;
  return puVar1;
}


