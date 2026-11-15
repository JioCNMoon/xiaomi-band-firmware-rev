//  @ 0xc41d7c0  (thumb)

int FUN_0c41d7c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 auStack_50 [4];
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 auStack_3c [8];
  undefined1 **ppuStack_34;
  undefined4 uStack_30;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c434888();
    uVar3 = iVar1 + 1;
    if ((uVar3 < 0x80) && (iVar1 = bt_event_update_miwear_app_event(), -1 < iVar1)) {
      uStack_54 = 0x47;
      puStack_4c = &uStack_54;
      uStack_48 = 2;
      uStack_53 = (undefined1)uVar3;
      iStack_44 = param_1;
      uStack_40 = uVar3;
      func_0x0c4349c0(auStack_3c,0);
      ppuStack_34 = &puStack_4c;
      uStack_30 = 2;
      iVar2 = func_0x0c45f2d2(iVar1,auStack_3c);
      if (-1 < iVar2) {
        if (param_2 == 0) {
          iVar2 = func_0x0c45f2c0(iVar1,auStack_50,2);
          if (0 < iVar2) goto LAB_0c41d85c;
        }
        else {
          iVar2 = func_0x0c45f2c0(iVar1,param_2,0xff);
          if ((0 < iVar2) && (iVar2 = iVar2 + -1, *(char *)(param_2 + iVar2) == '\0')) {
LAB_0c41d85c:
            func_0x0c2fdba4(iVar1);
            return iVar2;
          }
        }
      }
      func_0x0c2fdba4(iVar1);
    }
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    func_0x0c0669b4(param_2,param_3);
    iVar1 = func_0x0c434888(param_3);
  }
  return iVar1;
}


