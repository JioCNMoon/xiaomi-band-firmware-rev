// FUN_0c110684 @ 0xc110684  (thumb)

byte * FUN_0c110684(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)*(byte *)(param_1 + 2);
  param_1 = (undefined4 *)*param_1;
  if (uVar4 == 0xff) {
    pbVar2 = (byte *)*param_1;
    if (pbVar2 != (byte *)0x0) {
      bVar1 = *pbVar2;
      while (bVar1 != param_2) {
        param_1 = param_1 + 2;
        if ((byte *)*param_1 == (byte *)0x0) {
          return (byte *)0x0;
        }
        bVar1 = *(byte *)*param_1;
      }
      *param_3 = param_1[1];
LAB_0c1106ae:
      pbVar2 = (byte *)0x1;
    }
    return pbVar2;
  }
  if (uVar4 != 0) {
    uVar3 = 0;
    pbVar2 = (byte *)(param_1 + uVar4);
    do {
      if (param_2 == *pbVar2) {
        *param_3 = param_1[uVar3];
        goto LAB_0c1106ae;
      }
      uVar3 = uVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (uVar4 != uVar3);
  }
  return (byte *)0x0;
}


