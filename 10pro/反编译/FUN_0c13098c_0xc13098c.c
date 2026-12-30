// FUN_0c13098c @ 0xc13098c  (thumb)

byte * FUN_0c13098c(byte *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  if (param_1 == (byte *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      return (byte *)0x0;
    }
    param_1 = (byte *)*param_3;
    if (param_1 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  if (*param_1 == 0) {
    pbVar3 = (byte *)0x0;
  }
  else {
    do {
      iVar2 = FUN_0c130bb0(param_2);
      if (iVar2 == 0) {
        bVar1 = param_1[1];
        pbVar3 = param_1 + 1;
        goto joined_r0x0c1309b4;
      }
      param_1 = param_1 + 1;
      pbVar3 = (byte *)(uint)*param_1;
    } while (pbVar3 != (byte *)0x0);
  }
  return pbVar3;
joined_r0x0c1309b4:
  if (bVar1 == 0) {
LAB_0c1309ce:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = pbVar3;
    }
    return param_1;
  }
  iVar2 = FUN_0c130bb0(param_2);
  if (iVar2 != 0) {
    *pbVar3 = 0;
    pbVar3 = pbVar3 + 1;
    goto LAB_0c1309ce;
  }
  pbVar3 = pbVar3 + 1;
  bVar1 = *pbVar3;
  goto joined_r0x0c1309b4;
}


