// sport_gnss_fail @ 0xc1622e2  (thumb)

void sport_gnss_fail(undefined4 param_1,byte *param_2,undefined4 *param_3,undefined2 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar1 = *param_2;
  *param_2 = bVar1 & 0xfc | 1;
  *param_2 = bVar1 & 0xf8 | 1 | (byte)((*(byte *)(param_3 + 3) & 1) << 2);
  bVar1 = *param_2;
  bVar2 = (byte)((((uint)*(byte *)(param_3 + 3) << 0x1e) >> 0x1f) << 3);
  *param_2 = bVar1 & 0xf7 | bVar2;
  *param_2 = bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(param_3 + 3) << 0x19) >> 0x1c) << 4);
  *(undefined2 *)(param_2 + 2) = param_4;
  uVar3 = FUN_0c14ae6c(param_1,*param_3);
  *(undefined4 *)(param_2 + 4) = uVar3;
  return;
}


