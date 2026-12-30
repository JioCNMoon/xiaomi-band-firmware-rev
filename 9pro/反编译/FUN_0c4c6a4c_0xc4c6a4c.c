// FUN_0c4c6a4c @ 0xc4c6a4c  (thumb)

void FUN_0c4c6a4c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x400) != '\0') {
    iVar4 = param_1 + 0x330;
    iVar1 = FUN_0c4c71c4(iVar4);
    iVar2 = FUN_0c4c71dc();
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x340) == 0x100)) {
      iVar2 = FUN_0c4c71dc(iVar1);
      if (iVar2 == 0x20) {
        uVar3 = 8;
      }
      else {
        uVar3 = 4;
      }
      *(undefined1 *)(param_1 + 0x350) = 8;
      FUN_0c4c72f4(iVar4,uVar3);
    }
    if (iVar1 == 0x11) {
      if (*(int *)(param_1 + 0x330) != 0) {
        FUN_0c4cfc74(iVar4);
      }
    }
    else if ((iVar1 == 0x12) && (*(int *)(param_1 + 0x330) != 0)) {
      if (*(int *)(param_1 + 0x340) == 0x100) {
        notification_switch_update(iVar4);
      }
      else {
        FUN_0c4d2f70();
      }
    }
    if (*(int *)(param_1 + 0x334) != 0) {
      if (*(int *)(param_1 + 0x340) == 0x100) {
        authentication_receive_callback(iVar4);
      }
      else {
        FUN_0c4c96a0();
      }
    }
    *(undefined4 *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
    FUN_0c4c7314(iVar4,0);
    FUN_0c4c732c(iVar4,0);
    FUN_0c4c733c(iVar4,0xffffffff);
    FUN_0c4c9e6c(param_1 + 0x3ac);
    FUN_0c0ec730(*(undefined4 *)(param_1 + 0x344));
    *(undefined4 *)(param_1 + 0x344) = 0;
    *(undefined4 *)(param_1 + 0x3fc) = 0;
    *(undefined1 *)(param_1 + 0x400) = 0;
    return;
  }
  return;
}


