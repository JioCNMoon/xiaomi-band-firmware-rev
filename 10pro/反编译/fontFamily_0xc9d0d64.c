// fontFamily @ 0xc9d0d64  (FUN_0c3a2658)

undefined4 fontFamily(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = func_0x0c9d5f6c();
  uVar3 = *param_3;
  if (uVar3 != 0) {
    uVar3 = uVar3 | (uVar2 & 0xf) << 0x13;
  }
  *param_4 = uVar3;
  *(byte *)(param_4 + 1) = (byte)param_4[1] & 0xfe | *(byte *)((int)param_3 + 5) & 1;
  uVar2 = param_4[1];
  bVar1 = (byte)((*(byte *)((int)param_3 + 5) >> 1 & 1) << 1);
  *(byte *)(param_4 + 1) = (byte)uVar2 & 0xfd | bVar1;
  *(byte *)(param_4 + 1) =
       (byte)uVar2 & 0xf9 | bVar1 | (byte)((*(byte *)((int)param_3 + 5) >> 2 & 1) << 2);
  *(undefined2 *)((int)param_4 + 6) = *(undefined2 *)((int)param_3 + 6);
  return 0;
}


