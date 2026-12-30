// FUN_0c116514 @ 0xc116514  (thumb)

void FUN_0c116514(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_70 [76];
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
    return;
  }
  if (*(int *)(param_1 + 0x28) < 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 0xe10) + 1;
  *(int *)(iVar4 + 0xe10) = iVar3;
  if (*(int *)(iVar4 + 0xe0c) < iVar3) {
    *(int *)(iVar4 + 0xe0c) = iVar3;
  }
  iVar3 = *(int *)(iVar4 + 0xde0);
  if (iVar3 == 0) {
LAB_0c11669a:
    iVar1 = iVar4 + iVar3 * 8;
    iVar3 = *(int *)(iVar1 + 0xddc);
    *(undefined4 *)(iVar1 + 0xde0) = 1;
  }
  else {
    if (*(int *)(iVar4 + 0xde8) == 0) {
      iVar3 = 1;
      goto LAB_0c11669a;
    }
    if (*(int *)(iVar4 + 0xdf0) == 0) {
      iVar3 = 2;
      goto LAB_0c11669a;
    }
    if (*(int *)(iVar4 + 0xdf8) == 0) {
      iVar3 = 3;
      goto LAB_0c11669a;
    }
    if (*(int *)(iVar4 + 0xe00) == 0) {
      iVar3 = 4;
      goto LAB_0c11669a;
    }
    if (*(int *)(iVar4 + 0xe08) == 0) {
      iVar3 = 5;
      goto LAB_0c11669a;
    }
    if (iRam200c8568 << 0x15 < 0) {
      FUN_0c130d20(6,0x2cb27964);
    }
    *(int *)(iVar4 + 0xe14) = *(int *)(iVar4 + 0xe14) + 1;
    iVar3 = get_softbus_features(*(undefined4 *)(iVar4 + 0xc0));
  }
  iVar1 = FUN_0c11c8d0(iVar4,*(undefined4 *)(param_1 + 0x28),iVar3,auStack_70);
  if (iVar1 == 0) {
    *(int *)(iVar4 + 0xe10) = *(int *)(iVar4 + 0xe10) + -1;
    iVar1 = 0;
    if (*(int *)(iVar4 + 0xddc) != iVar3) {
      if (iVar3 == *(int *)(iVar4 + 0xde4)) {
        iVar1 = 1;
      }
      else if (iVar3 == *(int *)(iVar4 + 0xdec)) {
        iVar1 = 2;
      }
      else if (iVar3 == *(int *)(iVar4 + 0xdf4)) {
        iVar1 = 3;
      }
      else if (iVar3 == *(int *)(iVar4 + 0xdfc)) {
        iVar1 = 4;
      }
      else {
        if (iVar3 != *(int *)(iVar4 + 0xe04)) {
          if (iVar3 == 0) {
            return;
          }
          goto LAB_0c116628;
        }
        iVar1 = 5;
      }
    }
    *(undefined4 *)(iVar4 + (iVar1 + 0x1bb) * 8 + 8) = 0;
  }
  else {
    FUN_0c115bf0(iVar4,iVar3);
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar3 + 0x10c);
    FUN_0c121538(param_1,iVar3);
    FUN_0c116440(param_1,iVar3 + 10);
    if (*(int *)(param_1 + 0x78) == 2) {
      iVar1 = FUN_0c130b08(iVar3 + 300,0x9f);
      iVar2 = get_softbus_features(iVar1 + 1);
      if (iVar2 != 0) {
        FUN_0c130bd8(iVar2,iVar3 + 300,iVar1 + 1);
        *(undefined1 *)(iVar2 + iVar1) = 0;
      }
      *(int *)(param_1 + 0x80) = iVar2;
    }
    *(int *)(iVar4 + 0xe10) = *(int *)(iVar4 + 0xe10) + -1;
    if (iVar3 == *(int *)(iVar4 + 0xddc)) {
      iVar3 = 0;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xde4)) {
      iVar3 = 1;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xdec)) {
      iVar3 = 2;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xdf4)) {
      iVar3 = 3;
    }
    else if (iVar3 == *(int *)(iVar4 + 0xdfc)) {
      iVar3 = 4;
    }
    else {
      if (iVar3 != *(int *)(iVar4 + 0xe04)) {
LAB_0c116628:
        if (iRam200c8568 << 0x15 < 0) {
          FUN_0c130d20(6,0x2cb2799c);
        }
        mock_device_basic_info(iVar3);
        *(int *)(iVar4 + 0xe18) = *(int *)(iVar4 + 0xe18) + 1;
        return;
      }
      iVar3 = 5;
    }
    *(undefined4 *)(iVar4 + (iVar3 + 0x1bb) * 8 + 8) = 0;
  }
  return;
}


