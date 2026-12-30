// FUN_0c116028 @ 0xc116028  (thumb)

int FUN_0c116028(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int aiStack_60 [4];
  byte bStack_50;
  
  iVar2 = *(int *)(param_1 + 0xe10) + 1;
  *(int *)(param_1 + 0xe10) = iVar2;
  if (*(int *)(param_1 + 0xe0c) < iVar2) {
    *(int *)(param_1 + 0xe0c) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xde0);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xde8) == 0) {
      iVar2 = 1;
    }
    else if (*(int *)(param_1 + 0xdf0) == 0) {
      iVar2 = 2;
    }
    else if (*(int *)(param_1 + 0xdf8) == 0) {
      iVar2 = 3;
    }
    else if (*(int *)(param_1 + 0xe00) == 0) {
      iVar2 = 4;
    }
    else {
      if (*(int *)(param_1 + 0xe08) != 0) {
        if (iRam200c8568 << 0x15 < 0) {
          FUN_0c130d20(6,0x2cb27964);
        }
        *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
        iVar2 = get_softbus_features(*(undefined4 *)(param_1 + 0xc0));
        goto LAB_0c1160a2;
      }
      iVar2 = 5;
    }
  }
  iVar1 = param_1 + iVar2 * 8;
  iVar2 = *(int *)(iVar1 + 0xddc);
  *(undefined4 *)(iVar1 + 0xde0) = 1;
LAB_0c1160a2:
  iVar1 = FUN_0c11c8d0(param_1,param_2,iVar2,aiStack_60);
  if (iVar1 != 0) {
    if (bStack_50 < 2) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    pcVar3 = (char *)(iVar2 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != -1) goto joined_r0x0c1160ee;
    } while (iVar2 + (*(int *)(param_1 + 0xc0) - (int)pcVar3) + -1 != 0);
  }
  if (aiStack_60[0] != 0) {
joined_r0x0c1160ee:
    if (iRam200c8568 << 0x14 < 0) {
      FUN_0c130d20(6,0x2cb27980,param_2);
    }
    iVar1 = 0;
  }
  *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + -1;
  if (iVar2 == *(int *)(param_1 + 0xddc)) {
    iVar2 = 0;
  }
  else if (iVar2 == *(int *)(param_1 + 0xde4)) {
    iVar2 = 1;
  }
  else if (iVar2 == *(int *)(param_1 + 0xdec)) {
    iVar2 = 2;
  }
  else if (iVar2 == *(int *)(param_1 + 0xdf4)) {
    iVar2 = 3;
  }
  else if (iVar2 == *(int *)(param_1 + 0xdfc)) {
    iVar2 = 4;
  }
  else {
    if (iVar2 != *(int *)(param_1 + 0xe04)) {
      if (iVar2 != 0) {
        if (iRam200c8568 << 0x15 < 0) {
          FUN_0c130d20(6,0x2cb2799c);
        }
        mock_device_basic_info(iVar2);
        *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
      }
      return iVar1;
    }
    iVar2 = 5;
  }
  *(undefined4 *)(param_1 + (iVar2 + 0x1bb) * 8 + 8) = 0;
  return iVar1;
}


