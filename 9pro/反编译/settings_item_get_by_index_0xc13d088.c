// settings_item_get_by_index @ 0xc13d088  (thumb)

int settings_item_get_by_index(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  *(byte *)((int)param_2 + 0x39) =
       *(byte *)((int)param_2 + 0x39) & 0xfe | *(byte *)((int)param_1 + 0x39) & 1;
  bVar1 = *(byte *)((int)param_2 + 0x39);
  bVar2 = (byte)((((uint)*(byte *)((int)param_1 + 0x39) << 0x1e) >> 0x1f) << 1);
  *(byte *)((int)param_2 + 0x39) = bVar1 & 0xfd | bVar2;
  bVar3 = (byte)((((uint)*(byte *)((int)param_1 + 0x39) << 0x1d) >> 0x1f) << 2);
  *(byte *)((int)param_2 + 0x39) = bVar1 & 0xf9 | bVar2 | bVar3;
  *(byte *)((int)param_2 + 0x39) =
       bVar1 & 0xf1 | bVar2 | bVar3 |
       (byte)((((uint)*(byte *)((int)param_1 + 0x39) << 0x1c) >> 0x1f) << 3);
  *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0xe);
  iVar4 = creat_row_to_list(param_2 + 10,param_1[10]);
  if (((iVar4 == 0) && (iVar4 = creat_row_to_list(param_2 + 0xb,param_1[0xb]), iVar4 == 0)) &&
     (iVar4 = creat_row_to_list(param_2 + 0xc,param_1[0xc]), iVar4 == 0)) {
    if (param_1[2] == 0) {
      param_2[2] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[2] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[3] == 0) {
      param_2[3] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[3] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[4] == 0) {
      param_2[4] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[4] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[5] == 0) {
      param_2[5] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[5] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[6] == 0) {
      param_2[6] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[6] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[7] == 0) {
      param_2[7] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[7] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[8] == 0) {
      param_2[8] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[8] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[0xd] == 0) {
      param_2[0xd] = 0;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[0xd] = iVar4;
      if (iVar4 == 0) goto LAB_0c13d0f4;
    }
    if (param_1[9] == 0) {
      param_2[9] = 0;
      iVar4 = 1;
    }
    else {
      iVar4 = (*pcRam200a1a04)();
      param_2[9] = iVar4;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
  }
  else {
LAB_0c13d0f4:
    iVar4 = 0;
  }
  return iVar4;
}


