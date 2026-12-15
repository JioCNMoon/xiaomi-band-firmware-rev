// FUN_0ca31d14 @ 0xca31d14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed7c) */

int FUN_0ca31d14(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_48 [38];
  char acStack_22 [6];
  
  func_0x0cbbb510(param_2,0);
  FUN_0ca2fd20(param_1);
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_0ca4ee20(param_2,0x2ccfacdc,param_3 + -1);
    goto LAB_0ca31d48;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    func_0x0cbbb0c0(param_2,param_1 + 0x38);
    goto LAB_0ca31d48;
  }
  if (*(int *)(param_1 + 0x28) < 1) goto LAB_0ca31d48;
  iVar6 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar6 + 0xe1c) + 1;
  *(int *)(iVar6 + 0xe1c) = iVar2;
  if (*(int *)(iVar6 + 0xe18) < iVar2) {
    *(int *)(iVar6 + 0xe18) = iVar2;
  }
  iVar2 = *(int *)(iVar6 + 0xdec);
  if (iVar2 == 0) {
LAB_0ca31ec8:
    iVar6 = iVar6 + iVar2 * 8;
    iVar2 = *(int *)(iVar6 + 0xde8);
    *(undefined4 *)(iVar6 + 0xdec) = 1;
  }
  else {
    if (*(int *)(iVar6 + 0xdf4) == 0) {
      iVar2 = 1;
      goto LAB_0ca31ec8;
    }
    if (*(int *)(iVar6 + 0xdfc) == 0) {
      iVar2 = 2;
      goto LAB_0ca31ec8;
    }
    if (*(int *)(iVar6 + 0xe04) == 0) {
      iVar2 = 3;
      goto LAB_0ca31ec8;
    }
    if (*(int *)(iVar6 + 0xe0c) == 0) {
      iVar2 = 4;
      goto LAB_0ca31ec8;
    }
    if (*(int *)(iVar6 + 0xe14) == 0) {
      iVar2 = 5;
      goto LAB_0ca31ec8;
    }
    if (iRam200ee68c << 0x15 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa7b4);
    }
    *(int *)(iVar6 + 0xe20) = *(int *)(iVar6 + 0xe20) + 1;
    iVar2 = FUN_0ca2d01c(*(undefined4 *)(iVar6 + 200));
  }
  func_0x0cbbb510(iVar2,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
  if ((0 < *(int *)(param_1 + 0x28)) &&
     (iVar6 = FUN_0ca35f84(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x28),iVar2,0),
     iVar6 == 1)) {
    FUN_0ca4ee20(param_2,iVar2 + 10,param_3 + -1);
  }
  iVar6 = *(int *)(param_1 + 8);
  *(int *)(iVar6 + 0xe1c) = *(int *)(iVar6 + 0xe1c) + -1;
  if (iVar2 == *(int *)(iVar6 + 0xde8)) {
    iVar2 = 0;
  }
  else if (iVar2 == *(int *)(iVar6 + 0xdf0)) {
    iVar2 = 1;
  }
  else if (iVar2 == *(int *)(iVar6 + 0xdf8)) {
    iVar2 = 2;
  }
  else if (iVar2 == *(int *)(iVar6 + 0xe00)) {
    iVar2 = 3;
  }
  else if (iVar2 == *(int *)(iVar6 + 0xe08)) {
    iVar2 = 4;
  }
  else {
    if (iVar2 != *(int *)(iVar6 + 0xe10)) {
      if (iRam200ee68c << 0x15 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa7ec);
      }
      FUN_0ca2d02c(iVar2);
      *(int *)(iVar6 + 0xe24) = *(int *)(iVar6 + 0xe24) + 1;
      goto LAB_0ca31d48;
    }
    iVar2 = 5;
  }
  *(undefined4 *)(iVar6 + (iVar2 + 0x1bd) * 8 + 4) = 0;
LAB_0ca31d48:
  iVar2 = FUN_0ca4ed4c(param_2,0xf);
  if (iVar2 == 0) {
    acStack_22[1] = 0;
    if (*(uint *)(param_1 + 0x30) == 0) {
      pcVar4 = acStack_22 + 1;
    }
    else {
      pcVar4 = acStack_22 + 1;
      uVar3 = *(uint *)(param_1 + 0x30);
      do {
        pcVar4 = pcVar4 + -1;
        *pcVar4 = (char)uVar3 + (char)(uVar3 / 10) * -10 + '0';
        bVar1 = 9 < uVar3;
        uVar3 = uVar3 / 10;
      } while (bVar1);
    }
    func_0x0cbbb0c0(auStack_48,0x2cccf1c8);
    FUN_0ca4ee80(auStack_48,pcVar4);
    FUN_0ca4ee20(param_2,auStack_48,param_3 + -1);
  }
  pcVar4 = param_2;
  do {
    pcVar5 = pcVar4 + 1;
    if (*pcVar4 == '\0') {
      return (int)pcVar4 - (int)param_2;
    }
    pcVar4 = pcVar5;
  } while (pcVar5 != param_2 + 0xff);
  return (int)pcVar5 - (int)param_2;
}


