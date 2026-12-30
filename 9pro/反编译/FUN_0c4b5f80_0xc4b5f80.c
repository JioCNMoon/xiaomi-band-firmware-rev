// FUN_0c4b5f80 @ 0xc4b5f80  (thumb)

void FUN_0c4b5f80(undefined4 param_1,undefined1 *param_2,short param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,byte param_7,byte param_8,byte param_9,
                 undefined4 param_10,undefined1 param_11,int *param_12)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)param_8;
  param_2[2] = param_5;
  param_2[3] = param_6;
  iVar1 = *param_12;
  uVar3 = uVar2 * (int)(short)((ushort)param_7 / (ushort)param_9) * (int)param_3 + 3;
  param_2[5] = param_8;
  param_2[7] = param_11;
  *(undefined4 *)(param_2 + 8) = param_1;
  *param_12 = iVar1 + (uVar2 * 2 + 6 + (uVar3 >> 2)) * 4;
  *param_2 = (char)param_3;
  param_2[1] = param_4;
  param_2[4] = param_7;
  param_2[6] = param_9;
  *(int *)(param_2 + 0xc) = iVar1;
  *(uint *)(param_2 + 0x10) = iVar1 + (uVar2 + 2 + (uVar3 >> 2)) * 4;
  *(undefined **)(param_2 + 0x14) = &UNK_0c5350d1;
  return;
}


