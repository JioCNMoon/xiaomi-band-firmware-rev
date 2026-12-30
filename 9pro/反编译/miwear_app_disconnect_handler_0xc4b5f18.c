// miwear_app_disconnect_handler @ 0xc4b5f18  (thumb)

void miwear_app_disconnect_handler
               (undefined4 param_1,undefined1 *param_2,short param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,byte param_7,byte param_8,byte param_9,
               undefined4 param_10,undefined1 param_11,int *param_12)

{
  int iVar1;
  int iVar2;
  
  param_2[2] = param_5;
  iVar1 = (uint)param_8 * (int)(short)((ushort)param_7 / (ushort)param_9) * (int)param_3;
  param_2[3] = param_6;
  iVar2 = *param_12;
  param_2[7] = param_11;
  *(undefined4 *)(param_2 + 8) = param_1;
  *param_12 = iVar2 + ((uint)param_8 + iVar1) * 4;
  *param_2 = (char)param_3;
  param_2[1] = param_4;
  param_2[4] = param_7;
  param_2[5] = param_8;
  param_2[6] = param_9;
  *(int *)(param_2 + 0xc) = iVar2;
  *(int *)(param_2 + 0x10) = iVar2 + iVar1 * 4;
  *(undefined **)(param_2 + 0x14) = &UNK_0c534b91;
  return;
}


