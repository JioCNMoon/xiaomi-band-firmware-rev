// FUN_0c45bd30 @ 0xc45bd30  (thumb)

void FUN_0c45bd30(undefined1 *param_1,uint param_2,undefined1 param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined1 param_6,undefined1 param_7)

{
  ushort uVar1;
  
  *param_1 = 0x45;
  param_1[1] = param_7;
  *(ushort *)(param_1 + 2) = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  uRam200e1cd2 = uRam200e1cd2 + 1;
  *(ushort *)(param_1 + 4) = (ushort)((uRam200e1cd2 & 0xff) << 8) | uRam200e1cd2 >> 8;
  *(undefined2 *)(param_1 + 6) = 0x40;
  param_1[9] = param_3;
  param_1[8] = param_6;
  *(undefined2 *)(param_1 + 0x10) = *param_5;
  *(undefined2 *)(param_1 + 0x12) = param_5[1];
  *(undefined2 *)(param_1 + 0xc) = *param_4;
  *(undefined2 *)(param_1 + 0xe) = param_4[1];
  *(undefined2 *)(param_1 + 10) = 0;
  uVar1 = FUN_0c2f76c0();
  *(ushort *)(param_1 + 10) = ~uVar1;
  return;
}


