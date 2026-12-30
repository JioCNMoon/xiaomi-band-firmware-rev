// FUN_0c0f8a18 @ 0xc0f8a18  (thumb)

int FUN_0c0f8a18(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = *(int *)(param_1 + 0x10);
  uVar1 = FUN_0c0f7508(param_2,param_3,*(undefined4 *)(iVar6 + 0x48),1);
  iVar4 = *(int *)(iVar6 + 0x20);
  uVar3 = iVar4 - 1U & uVar1;
  piVar7 = (int *)(*(int *)(iVar6 + 0x18) + uVar3 * 4);
  for (iVar5 = *(int *)(*(int *)(iVar6 + 0x18) + uVar3 * 4); iVar5 != 0;
      iVar5 = *(int *)(iVar5 + 0xc)) {
LAB_0c0f8a6c:
    if ((*(byte *)(iVar5 + 7) == param_3) &&
       (iVar2 = FUN_0c06674e(param_2,iVar5 + 0x10,param_3), iVar2 == 0)) {
      if ((*(byte *)(iVar5 + 5) & (*(byte *)(iVar6 + 0x4c) ^ 0x18)) != 0) {
        *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) ^ 0x18;
      }
      return iVar5;
    }
  }
  if (*(int *)(iVar6 + 0x1c) < iVar4) goto LAB_0c0f8ac4;
  if (*(int *)(iVar6 + 0x1c) == 0x7fffffff) {
    FUN_0c0f9008(param_1,1);
    iVar4 = *(int *)(iVar6 + 0x1c);
    if (iVar4 == 0x7fffffff) {
      FUN_0c0f896c(param_1,4);
      iVar5 = 0x7fffffff;
      goto LAB_0c0f8a6c;
    }
  }
  if (*(int *)(iVar6 + 0x20) < 0x20000000) {
    nfc_tap_nfc_timeout_timer_cb(param_1,*(int *)(iVar6 + 0x20) << 1);
  }
  piVar7 = (int *)(*(int *)(iVar6 + 0x18) + (*(int *)(iVar6 + 0x20) - 1U & uVar1) * 4);
LAB_0c0f8ac4:
  iVar5 = FUN_0c0f9de2(param_1,4,param_3 + 0x11);
  *(undefined1 *)(iVar5 + 6) = 0;
  *(uint *)(iVar5 + 8) = uVar1;
  *(undefined1 *)(iVar5 + param_3 + 0x10) = 0;
  func_0x0c4349f0(iVar5 + 0x10,param_2,param_3);
  *(char *)(iVar5 + 7) = (char)param_3;
  *(int *)(iVar5 + 0xc) = *piVar7;
  *piVar7 = iVar5;
  *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 1;
  return iVar5;
}


