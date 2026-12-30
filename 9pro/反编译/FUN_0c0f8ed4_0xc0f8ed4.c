// FUN_0c0f8ed4 @ 0xc0f8ed4  (thumb)

int FUN_0c0f8ed4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = *(int *)(param_1 + 0x10);
  switch(*(undefined1 *)(iVar4 + 0x4d)) {
  case 0:
    if (*(int *)(iVar4 + 100) == 0) {
      *(undefined1 *)(iVar4 + 0x4d) = 1;
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0c0f9628(iVar4);
    }
    break;
  case 1:
    iVar6 = app_alipay_register();
    FUN_0c0f83f6(param_1);
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    break;
  default:
    goto LAB_0c0f8fbe;
  case 3:
    uVar2 = 4;
    iVar6 = iVar4 + 0x60;
    goto code_r0x0c0f8f72;
  case 4:
    uVar2 = 5;
    iVar6 = iVar4 + 0x78;
    goto code_r0x0c0f8f72;
  case 5:
    iVar6 = 0;
    uVar2 = 6;
code_r0x0c0f8f72:
    iVar6 = FUN_0c0f84d0(param_1,iVar4,uVar2,iVar6);
    break;
  case 6:
    if (*(char *)(iVar4 + 0x52) == '\0') {
      iVar1 = *(int *)(iVar4 + 0x20);
      iVar6 = iVar1;
      if (iVar1 < 0) {
        iVar6 = iVar1 + 3;
      }
      if (*(int *)(iVar4 + 0x1c) < iVar6 >> 2) {
        iVar5 = *(int *)(iVar4 + 0xc);
        nfc_tap_nfc_timeout_timer_cb(param_1,iVar1 / 2,*(int *)(iVar4 + 0x1c),iVar6,param_4);
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (*(int *)(iVar4 + 0xc) - iVar5);
      }
    }
    uVar3 = 7;
    goto code_r0x0c0f8fba;
  case 7:
    if ((*(int *)(iVar4 + 0x78) != 0) && (uVar7 = (uint)*(byte *)(iVar4 + 0x52), uVar7 == 0)) {
      do {
        uVar7 = uVar7 + 1;
        FUN_0c0f8bec(param_1);
        if (uVar7 == 10) break;
      } while (*(int *)(iVar4 + 0x78) != 0);
      return uVar7 * 0x32;
    }
    uVar3 = 8;
code_r0x0c0f8fba:
    *(undefined1 *)(iVar4 + 0x4d) = uVar3;
LAB_0c0f8fbe:
    iVar6 = 0;
    break;
  case 8:
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(undefined4 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    if ((*(byte *)(*(int *)(iVar4 + 0xa0) + 5) & 0x18) != 0) {
      FUN_0c0f7210(iVar4);
    }
    if (((int)((uint)*(byte *)(iVar4 + 0x30) << 0x19) < 0) &&
       ((*(byte *)(*(int *)(iVar4 + 0x28) + 5) & 0x18) != 0)) {
      FUN_0c0f7210(iVar4);
    }
    FUN_0c0f72c2(iVar4);
    FUN_0c0f72ea(iVar4);
    iVar6 = 1;
    *(undefined1 *)(iVar4 + 0x4d) = 0;
  }
  return iVar6;
}


