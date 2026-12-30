// sports_control_abandon_device @ 0xc165784  (thumb)

undefined4 sports_control_abandon_device(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_2 + 0x54) == '\0') {
    *(undefined1 *)(param_2 + 0x54) = 1;
    for (iVar5 = 0; iVar5 < *(int *)(param_2 + 0x14); iVar5 = iVar5 + 1) {
      iVar4 = *(int *)(param_2 + 0x10);
      uVar6 = *(undefined4 *)(iVar4 + iVar5 * 8);
      iVar1 = FUN_0c15047a(param_1,*(undefined4 *)(param_2 + 4));
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c15047a(param_1,uVar6);
      if (iVar2 == 0) {
        FUN_0c14c12c(param_1,iVar1);
        return 0xffffffff;
      }
      iVar3 = FUN_0c165620(param_1,iVar1,iVar2);
      FUN_0c14c12c(param_1,iVar1);
      FUN_0c14c12c(param_1,iVar2);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      *(int *)(iVar4 + iVar5 * 8 + 4) = iVar3;
      iVar1 = sports_control_abandon_device(param_1,iVar3);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}


