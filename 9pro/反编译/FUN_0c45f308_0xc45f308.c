// FUN_0c45f308 @ 0xc45f308  (thumb)

int FUN_0c45f308(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  int iStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 auStack_3c [8];
  undefined1 **ppuStack_34;
  undefined4 uStack_30;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_2 == 0) {
    param_2 = 0x2c62996e;
  }
  iVar1 = func_0x0c434888();
  uVar5 = iVar1 + 1;
  if (0x7f < uVar5) {
    return -7;
  }
  iVar1 = func_0x0c434888(param_2);
  uStack_40 = iVar1 + 1;
  if (0xff < uStack_40) {
    return -7;
  }
  iVar1 = bt_event_update_miwear_app_event();
  if (iVar1 < 0) {
    return iVar1;
  }
  uStack_5c = 0x53;
  puStack_54 = &uStack_5c;
  uStack_50 = 3;
  uStack_5b = (undefined1)uVar5;
  uStack_5a = (undefined1)uStack_40;
  iStack_4c = param_1;
  uStack_48 = uVar5;
  iStack_44 = param_2;
  func_0x0c4349c0(auStack_3c,0,0x1c);
  ppuStack_34 = &puStack_54;
  uStack_30 = 3;
  iVar2 = FUN_0c45f2d2(iVar1,auStack_3c);
  if (-1 < iVar2) {
    iVar4 = FUN_0c45f2c0(iVar1,&iStack_58,4);
    iVar2 = iStack_58;
    if (3 < iVar4) goto LAB_0c45f396;
    if (-1 < iVar4) {
      iVar2 = -0x16;
      goto LAB_0c45f396;
    }
  }
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  iVar2 = -*piVar3;
LAB_0c45f396:
  FUN_0c2fdba4(iVar1);
  return iVar2;
}


