// FUN_0c08eb14 @ 0xc08eb14  (thumb)

undefined4 FUN_0c08eb14(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1[0x85] != 0) {
    FUN_0c070790();
  }
  if (param_1[0x86] != 0) {
    FUN_0c070790();
  }
  func_0x0c4349c0(param_1 + 5,0,0x208);
  iVar1 = FUN_0c08ea50(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  if (iVar1 == 0x200) {
    if ((char)param_1[0x2c] == 'K') {
      uVar3 = FUN_0c08e9c8(param_1 + 0x24);
      uVar6 = uVar3 >> 9;
      if ((uVar3 & 0x1ff) != 0) {
        uVar6 = uVar6 + 1;
      }
      if (uVar6 != 0x800000) {
        iVar4 = FUN_0c071170(uVar6 * 0x200);
        param_1[0x86] = iVar4;
        if (iVar4 == 0) {
          return 0xffffffff;
        }
        iVar7 = uVar6 * 0x200 + iVar4;
        for (; iVar4 != iVar7; iVar4 = iVar4 + 0x200) {
          iVar1 = (**(code **)(*param_1 + 8))(param_1[2],iVar4,0x200);
          if (iVar1 != 0x200) goto LAB_0c08eb4c;
        }
        iVar1 = FUN_0c08ea50(param_1);
        if (iVar1 != 0x200) goto LAB_0c08eb4c;
        goto LAB_0c08ebac;
      }
    }
    else {
LAB_0c08ebac:
      if ((char)param_1[0x2c] != 'L') {
        return 0;
      }
      uVar3 = FUN_0c08e9c8(param_1 + 0x24);
      uVar6 = uVar3 >> 9;
      if ((uVar3 & 0x1ff) != 0) {
        uVar6 = uVar6 + 1;
      }
      if (uVar6 != 0x800000) {
        iVar4 = FUN_0c071170(uVar6 * 0x200);
        param_1[0x85] = iVar4;
        if (iVar4 == 0) {
          return 0xffffffff;
        }
        iVar7 = uVar6 * 0x200 + iVar4;
        for (; iVar4 != iVar7; iVar4 = iVar4 + 0x200) {
          iVar1 = (**(code **)(*param_1 + 8))(param_1[2],iVar4,0x200);
          if (iVar1 != 0x200) goto LAB_0c08eb4c;
        }
        iVar1 = FUN_0c08ea50(param_1);
        if (iVar1 == 0x200) {
          return 0;
        }
        goto LAB_0c08eb4c;
      }
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = 7;
  }
  else {
LAB_0c08eb4c:
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = 0x16;
  }
  *puVar2 = uVar5;
  return 0xffffffff;
}


