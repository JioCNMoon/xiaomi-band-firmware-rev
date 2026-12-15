// FUN_0c14b5d4 @ 0xc14b5d4  (thumb)

int FUN_0c14b5d4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  if (0xe < *(byte *)(param_2 + 1) - 6) {
    return param_2;
  }
  if (*(char *)(param_1 + 4) == '\0') {
LAB_0c14b5f0:
    if (*(char *)(param_1 + 5) == '\0') {
      return param_2;
    }
    uVar2 = (uint)*(byte *)(param_2 + 1);
    if (uVar2 - 0xb < 4) {
      return param_2;
    }
  }
  else {
    if (*(byte *)(param_2 + 1) != 0x14) {
      uVar2 = FUN_0c146688(*(undefined2 *)(param_2 + 4));
      if ((*(ushort *)(param_2 + 8) != uVar2) && (iVar1 = FUN_0c146fb8(param_2,uVar2), iVar1 != 1))
      {
        iVar1 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                             *(undefined1 *)(param_2 + 1),uVar2);
        if (iVar1 == 0) {
          uVar3 = 0x14a;
          uVar4 = 0x2cbdb15c;
          goto LAB_0c14b684;
        }
        FUN_0c146d8c(iVar1,0,param_2);
        param_2 = iVar1;
      }
      goto LAB_0c14b5f0;
    }
    uVar2 = 0x14;
    if (*(char *)(param_1 + 5) == '\0') {
      return param_2;
    }
  }
  iVar1 = FUN_0c174cc8(uVar2);
  if ((iVar1 == 0) || ((int)((uint)*(ushort *)(param_2 + 2) << 0x1f) < 0)) {
    return param_2;
  }
  if ((int)((uint)*(ushort *)(param_2 + 2) << 0x1a) < 0) {
    FUN_0c147150(param_2);
    return param_2;
  }
  iVar1 = FUN_0c146a2c(0x20101424,param_2);
  if (iVar1 != 0) {
    FUN_0c147150();
    return iVar1;
  }
  uVar3 = 0x163;
  uVar4 = 0x2cbdb17c;
LAB_0c14b684:
  FUN_0c175ce8(3,0x2cbdb0bc,uVar3,0x2cd81598,uVar4);
  return 0;
}


