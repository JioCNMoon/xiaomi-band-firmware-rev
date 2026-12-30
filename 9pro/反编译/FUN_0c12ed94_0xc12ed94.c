// FUN_0c12ed94 @ 0xc12ed94  (thumb)

void FUN_0c12ed94(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 byte param_6)

{
  int iVar1;
  byte bVar2;
  
  if ((((*(byte *)(param_2 + 0x208) & 5) == 5) || (*(int *)(param_1 + 0xc7c) != 0)) ||
     (*(int *)(param_1 + 0x5c4) != 0)) {
    if ((*(int *)(param_1 + 0x8f4) != 0) && (*(int *)(param_1 + 0x8f8) == 0)) {
      *(int *)(param_1 + 0x8f8) = *(int *)(param_1 + 0x8f4);
    }
    if ((*(int *)(param_1 + 0x904) != 0) && (*(int *)(param_1 + 0x908) == 0)) {
      *(int *)(param_1 + 0x908) = *(int *)(param_1 + 0x904);
    }
    if (((int)((uint)*(byte *)(param_2 + 0x208) << 0x1f) < 0) &&
       (((uint)*(byte *)(param_2 + 0x208) << 0x1c) >> 0x1f == (uint)param_6)) {
      iVar1 = FUN_0c12e100(param_1,param_2,param_1 + 0x904,param_3,param_5,1);
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      *(byte *)(param_1 + 0x910) = *(byte *)(param_1 + 0x910) | 1;
    }
    iVar1 = focus_systray_push(param_1);
    if ((iVar1 == 0) && ((*(byte *)(param_2 + 0x20a) & 4) == 0)) {
      *(byte *)(param_1 + 0x900) = *(byte *)(param_1 + 0x900) | 1;
    }
    else {
      FUN_0c12e100(param_1,param_2,param_1 + 0x8f4,param_3,param_5,0);
    }
    if (((((*(byte *)(param_1 + 0x900) & 3) == 2) || ((*(byte *)(param_1 + 0x910) & 3) == 2)) &&
        (param_4 != 0)) && (param_4 != 5)) {
      bVar2 = *(byte *)(param_2 + 0x20a) | 1;
    }
    else {
      bVar2 = *(byte *)(param_2 + 0x20a) & 0xfe;
    }
    *(byte *)(param_2 + 0x20a) = bVar2;
  }
  else {
    *(byte *)(param_1 + 0x900) = *(byte *)(param_1 + 0x900) | 1;
    *(byte *)(param_1 + 0x910) = *(byte *)(param_1 + 0x910) | 1;
  }
  return;
}


