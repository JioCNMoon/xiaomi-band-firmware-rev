// FUN_0c7ccc44 @ 0xc7ccc44  (thumb)

undefined4 * FUN_0c7ccc44(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (param_2 == (char *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)FeatureSetManagerUserData();
    if (*param_2 == '\0') {
      uVar2 = 5;
    }
    else {
      uVar2 = 4;
    }
    uVar2 = charger_chg_proc_plot(uVar2,0x36);
    if (*param_2 == '\0') {
      uVar5 = 0x2cb85ac4;
    }
    else {
      uVar5 = 0x2ccba934;
    }
    FUN_0c12a83c(uVar2,uVar5,0x2ccba934,0x2cb85ac4,param_4);
    puVar1[4] = uVar2;
    iVar3 = func_0x0c4c85b0(*(undefined4 *)(param_2 + 4));
    uVar2 = charger_chg_proc_plot(iVar3 + 1,0x36);
    uVar5 = *(undefined4 *)(param_2 + 4);
    iVar3 = func_0x0c4c85b0(uVar5);
    func_0x0c4c8db0(uVar2,uVar5,iVar3 + 1);
    *puVar1 = uVar2;
    puVar1[1] = *(undefined4 *)(param_2 + 8);
    uVar4 = *(uint *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x14);
    puVar1[2] = uVar4 * 1000;
    puVar1[3] = (iVar3 + ((((iVar3 << 5 | uVar4 >> 0x1b) - iVar3) - (uint)(uVar4 * 0x20 < uVar4)) *
                          4 | uVar4 * 0x1f >> 0x1e) + (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 |
                uVar4 * 0x7d >> 0x1d;
    if (*(int *)(param_1 + 0x58) != 0) {
      uVar2 = FUN_0c7ccd18(param_1,param_2 + 0x28);
      puVar1[5] = uVar2;
      return puVar1;
    }
    uVar2 = FeatureGetUVLoop();
    puVar1[5] = uVar2;
  }
  return puVar1;
}


