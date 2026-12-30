// FUN_0c41d6f0 @ 0xc41d6f0  (thumb)

int FUN_0c41d6f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  int iStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [8];
  undefined1 **ppuStack_2c;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c434888();
  uStack_38 = iVar1 + 1;
  if (0x7f < uStack_38) {
    return -7;
  }
  iVar1 = bt_event_update_miwear_app_event();
  if (iVar1 < 0) {
    return iVar1;
  }
  uStack_4c = 0x44;
  puStack_44 = &uStack_4c;
  uStack_40 = 2;
  uStack_4b = (undefined1)uStack_38;
  iStack_3c = param_1;
  func_0x0c4349c0(auStack_34,0);
  ppuStack_2c = &puStack_44;
  uStack_28 = 2;
  iVar2 = FUN_0c45f2d2(iVar1,auStack_34);
  if (-1 < iVar2) {
    iVar4 = FUN_0c45f2c0(iVar1,&iStack_48,4);
    iVar2 = iStack_48;
    if (3 < iVar4) goto LAB_0c41d74c;
    if (-1 < iVar4) {
      iVar2 = -0x16;
      goto LAB_0c41d74c;
    }
  }
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  iVar2 = -*piVar3;
LAB_0c41d74c:
  FUN_0c2fdba4(iVar1);
  return iVar2;
}


