// miwear_remove_notification @ 0xc4d11d0  (thumb)

void miwear_remove_notification(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_19 [5];
  
  iVar4 = *(int *)(param_1 + 0x120);
  uVar1 = FUN_0c4c73a8(iVar4);
  uVar2 = FUN_0c4ca1c8(0x2c7b41a4);
  if (1 < uVar2) {
    draw_alipay_select_list(0x2c7b41b4,0x2c7b49d4);
  }
  if ((*(char *)(param_1 + 0x11c) == '\x04') && (iVar3 = FUN_0c4c7288(iVar4), iVar3 == 5)) {
    *(undefined1 *)(iVar4 + 0x20) = 0;
    FUN_0c4c72f4(iVar4,4);
    auStack_19[0] = 6;
    FUN_0c4c6878(uVar1,0x12,3,auStack_19);
  }
  else {
    *(undefined1 *)(iVar4 + 0x20) = 3;
    FUN_0c4c72f4(iVar4,4);
  }
  FUN_0c4c72bc(iVar4);
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}


