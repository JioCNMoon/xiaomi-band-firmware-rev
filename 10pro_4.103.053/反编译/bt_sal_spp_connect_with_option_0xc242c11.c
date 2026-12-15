// bt_sal_spp_connect_with_option @ 0xc242c11  (thumb)

ulonglong bt_sal_spp_connect_with_option(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar5 = func_0x0c23c92c(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
  iVar2 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if (iVar2 != 6) {
    *param_2 = *param_2 + 1;
    uVar6 = func_0x0c224d80(param_1,iVar2,piVar1,iVar2,0x3e);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar4 = *param_2;
    *param_2 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      func_0x0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,param_2,0xffffffff);
      uVar3 = extraout_r1;
    }
    if (-1 < (int)uVar6) {
      return uVar5;
    }
    if ((0xfffffff4ffffffff < uVar5) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
      func_0x0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar1,iVar2);
    }
  }
  return 0x600000000;
}


