// FUN_0c3da734 @ 0xc3da734  (thumb)

undefined4 FUN_0c3da734(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *param_3;
  if (uVar2 != 0) {
    uVar2 = uVar2 | (bRam200d6ce8 & 0xf) << 0x13;
  }
  *param_4 = uVar2;
  *(byte *)(param_4 + 1) = (byte)param_4[1] & 0xfe | *(byte *)((int)param_3 + 5) & 1;
  uVar2 = param_4[1];
  bVar1 = (byte)((*(byte *)((int)param_3 + 5) >> 1 & 1) << 1);
  *(byte *)(param_4 + 1) = (byte)uVar2 & 0xfd | bVar1;
  *(byte *)(param_4 + 1) =
       (byte)uVar2 & 0xf9 | bVar1 | (byte)((*(byte *)((int)param_3 + 5) >> 2 & 1) << 2);
  *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)((int)param_3 + 6);
  return 0;
}


