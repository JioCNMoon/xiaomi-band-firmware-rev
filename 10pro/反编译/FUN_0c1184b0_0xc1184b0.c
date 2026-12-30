// FUN_0c1184b0 @ 0xc1184b0  (thumb)

void FUN_0c1184b0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_48;
  char acStack_22 [6];
  
  func_0x0c4c8980(param_2,0);
  FUN_0c116514(param_1);
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_0c130bd8(param_2,0x2cb27e8c,param_3 + -1);
    goto LAB_0c1184e4;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    func_0x0c4c7f10(param_2,param_1 + 0x38);
    goto LAB_0c1184e4;
  }
  if (*(int *)(param_1 + 0x28) < 1) goto LAB_0c1184e4;
  iVar5 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar5 + 0xe10) + 1;
  *(int *)(iVar5 + 0xe10) = iVar2;
  if (*(int *)(iVar5 + 0xe0c) < iVar2) {
    *(int *)(iVar5 + 0xe0c) = iVar2;
  }
  iVar2 = *(int *)(iVar5 + 0xde0);
  if (iVar2 == 0) {
LAB_0c11865c:
    iVar5 = iVar5 + iVar2 * 8;
    iVar2 = *(int *)(iVar5 + 0xddc);
    *(undefined4 *)(iVar5 + 0xde0) = 1;
  }
  else {
    if (*(int *)(iVar5 + 0xde8) == 0) {
      iVar2 = 1;
      goto LAB_0c11865c;
    }
    if (*(int *)(iVar5 + 0xdf0) == 0) {
      iVar2 = 2;
      goto LAB_0c11865c;
    }
    if (*(int *)(iVar5 + 0xdf8) == 0) {
      iVar2 = 3;
      goto LAB_0c11865c;
    }
    if (*(int *)(iVar5 + 0xe00) == 0) {
      iVar2 = 4;
      goto LAB_0c11865c;
    }
    if (*(int *)(iVar5 + 0xe08) == 0) {
      iVar2 = 5;
      goto LAB_0c11865c;
    }
    if (iRam200c8568 << 0x15 < 0) {
      FUN_0c130d20(6,0x2cb27964);
    }
    *(int *)(iVar5 + 0xe14) = *(int *)(iVar5 + 0xe14) + 1;
    iVar2 = get_softbus_features(*(undefined4 *)(iVar5 + 0xc0));
  }
  func_0x0c4c8980(iVar2,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
  if ((0 < *(int *)(param_1 + 0x28)) &&
     (iVar5 = FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x28),iVar2,0),
     iVar5 == 1)) {
    FUN_0c130bd8(param_2,iVar2 + 10,param_3 + -1);
  }
  iVar5 = *(int *)(param_1 + 8);
  *(int *)(iVar5 + 0xe10) = *(int *)(iVar5 + 0xe10) + -1;
  if (iVar2 == *(int *)(iVar5 + 0xddc)) {
    iVar2 = 0;
  }
  else if (iVar2 == *(int *)(iVar5 + 0xde4)) {
    iVar2 = 1;
  }
  else if (iVar2 == *(int *)(iVar5 + 0xdec)) {
    iVar2 = 2;
  }
  else if (iVar2 == *(int *)(iVar5 + 0xdf4)) {
    iVar2 = 3;
  }
  else if (iVar2 == *(int *)(iVar5 + 0xdfc)) {
    iVar2 = 4;
  }
  else {
    if (iVar2 != *(int *)(iVar5 + 0xe04)) {
      if (iRam200c8568 << 0x15 < 0) {
        FUN_0c130d20(6,0x2cb2799c);
      }
      mock_device_basic_info(iVar2);
      *(int *)(iVar5 + 0xe18) = *(int *)(iVar5 + 0xe18) + 1;
      goto LAB_0c1184e4;
    }
    iVar2 = 5;
  }
  *(undefined4 *)(iVar5 + (iVar2 + 0x1bb) * 8 + 8) = 0;
LAB_0c1184e4:
  iVar2 = FUN_0c130b08(param_2,0xf);
  if (iVar2 == 0) {
    acStack_22[1] = 0;
    if (*(uint *)(param_1 + 0x30) == 0) {
      pcVar3 = acStack_22 + 1;
    }
    else {
      pcVar3 = acStack_22 + 1;
      uVar4 = *(uint *)(param_1 + 0x30);
      do {
        pcVar3 = pcVar3 + -1;
        *pcVar3 = (char)uVar4 + (char)(uVar4 / 10) * -10 + '0';
        bVar1 = 9 < uVar4;
        uVar4 = uVar4 / 10;
      } while (bVar1);
    }
    uStack_48 = 0x6a626f;
    func_0x0c4c7f10((int)&uStack_48 + 3,pcVar3);
    FUN_0c130bd8(param_2,&uStack_48,param_3 + -1);
  }
  FUN_0c130b08(param_2,0xff);
  return;
}


