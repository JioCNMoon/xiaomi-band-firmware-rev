// FUN_0c8ce758 @ 0xc8ce758  (thumb)

undefined4 FUN_0c8ce758(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (*(code **)(*param_1 + 0xe0) == (code *)&UNK_0c984509) {
    if ((char)param_1[0x84] != '\x01') {
LAB_0c8ce848:
      if (*(char *)(param_4 + 0x14) != '\0') {
        (**(code **)(*param_1 + 0xdc))(param_1);
      }
      return 4;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xe0))();
    if (iVar1 == 0) goto LAB_0c8ce848;
  }
  uVar2 = (uint)*(byte *)(param_4 + 0x14);
  if ((int)(uVar2 << 0x1e) < 0) {
    iVar1 = *param_1;
    if (*(code **)(iVar1 + 0xdc) == (code *)&UNK_0c98d61d) {
      *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | 2;
      if (*(code **)(iVar1 + 0xe0) == (code *)&UNK_0c984509) {
        if ((char)param_1[0x84] != '\x01') {
LAB_0c8ce89a:
          if (*(code **)(iVar1 + 0xe8) == (code *)&UNK_0c984525) {
            *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xe7;
            uVar2 = (uint)*(byte *)(param_4 + 0x14);
          }
          else {
            (**(code **)(iVar1 + 0xe8))(param_1,0x18);
            uVar2 = (uint)*(byte *)(param_4 + 0x14);
          }
          goto LAB_0c8ce7ba;
        }
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0xe0))(param_1);
        if (iVar1 == 0) {
          iVar1 = *param_1;
          goto LAB_0c8ce89a;
        }
      }
      FUN_0c8f96cc(param_1);
      func_0x0ca00b20(param_1[5]);
      uVar2 = (uint)*(byte *)(param_4 + 0x14);
    }
    else {
      (**(code **)(iVar1 + 0xdc))(param_1,2);
      uVar2 = (uint)*(byte *)(param_4 + 0x14);
    }
  }
LAB_0c8ce7ba:
  if (((int)(uVar2 << 0x1b) < 0) && (iVar1 = FUN_0c8ce63c(param_1), iVar1 == 0)) {
    (**(code **)(*param_1 + 0xdc))(param_1,0x10);
    uVar2 = (uint)*(byte *)(param_4 + 0x14);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    iVar1 = FUN_0c87528c(param_1 + 0x37,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = *param_1;
      if (*(code **)(iVar1 + 0xdc) != (code *)&UNK_0c98d61d) {
        (**(code **)(iVar1 + 0xdc))(param_1,8);
        return 0;
      }
      *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | 8;
      if (*(code **)(iVar1 + 0xe0) == (code *)&UNK_0c984509) {
        if ((char)param_1[0x84] != '\x01') {
LAB_0c8ce8f6:
          if (*(code **)(iVar1 + 0xe8) != (code *)&UNK_0c984525) {
            (**(code **)(iVar1 + 0xe8))(param_1,0x18);
            return 0;
          }
          *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xe7;
          return 0;
        }
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0xe0))(param_1);
        if (iVar1 == 0) {
          iVar1 = *param_1;
          goto LAB_0c8ce8f6;
        }
      }
      FUN_0c8f96cc(param_1);
      func_0x0ca00b20(param_1[5]);
      return 0;
    }
    uVar2 = (uint)*(byte *)(param_4 + 0x14);
  }
  if (-1 < (int)(uVar2 << 0x1d)) goto LAB_0c8ce7dc;
  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0xdc) != (code *)&UNK_0c98d61d) {
    (**(code **)(iVar1 + 0xdc))(param_1,4);
    uVar2 = (uint)*(byte *)(param_4 + 0x14);
    goto LAB_0c8ce7dc;
  }
  *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | 4;
  if (*(code **)(iVar1 + 0xe0) == (code *)&UNK_0c984509) {
    if ((char)param_1[0x84] != '\x01') {
LAB_0c8ce8c8:
      if (*(code **)(iVar1 + 0xe8) == (code *)&UNK_0c984525) {
        *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xe7;
        uVar2 = (uint)*(byte *)(param_4 + 0x14);
      }
      else {
        (**(code **)(iVar1 + 0xe8))(param_1,0x18);
        uVar2 = (uint)*(byte *)(param_4 + 0x14);
      }
      goto LAB_0c8ce7dc;
    }
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0xe0))(param_1);
    if (iVar1 == 0) {
      iVar1 = *param_1;
      goto LAB_0c8ce8c8;
    }
  }
  FUN_0c8f96cc(param_1);
  func_0x0ca00b20(param_1[5]);
  uVar2 = (uint)*(byte *)(param_4 + 0x14);
LAB_0c8ce7dc:
  if (-1 < (int)(uVar2 << 0x1a)) {
    return 4;
  }
  (**(code **)(*param_1 + 0xdc))(param_1,0x20);
  return 4;
}


