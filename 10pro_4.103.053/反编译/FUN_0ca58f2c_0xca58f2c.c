// FUN_0ca58f2c @ 0xca58f2c  (thumb)

int FUN_0ca58f2c(byte *param_1,uint param_2,byte param_3,undefined2 *param_4,undefined2 *param_5,
                byte param_6,byte param_7,byte *param_8)

{
  ushort uVar1;
  uint uVar2;
  
  uRam20134154 = uRam20134154 + 1;
  uVar2 = (uint)uRam20134154;
  uVar1 = uRam20134154 >> 8;
  *param_1 = 0x45;
  param_1[1] = param_7;
  *(ushort *)(param_1 + 2) = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  *(ushort *)(param_1 + 4) = (ushort)((uVar2 & 0xff) << 8) | uVar1;
  param_1[6] = 0x40;
  param_1[7] = 0;
  param_1[8] = param_6;
  param_1[9] = param_3;
  *(undefined2 *)(param_1 + 0x10) = *param_5;
  *(undefined2 *)(param_1 + 0x12) = param_5[1];
  *(undefined2 *)(param_1 + 0xc) = *param_4;
  *(undefined2 *)(param_1 + 0xe) = param_4[1];
  if (param_8 != (byte *)0x0) {
    *param_1 = (*param_8 >> 2) + 0x45;
    func_0x0cbbb388(param_1 + 0x14,param_8 + 1,*param_8);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar1 = FUN_0ca6135c(param_1);
  *(ushort *)(param_1 + 10) = ~uVar1;
  return (*param_1 & 0xf) << 2;
}


