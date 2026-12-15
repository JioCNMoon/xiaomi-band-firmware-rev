// FUN_0c2b4940 @ 0xc2b4940  (thumb)

void FUN_0c2b4940(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) &&
     ((*(int *)(param_1 + 0x940) != 0 || *(int *)(param_1 + 0x944) != 0 ||
      (*(int *)(param_1 + 0x948) != 0)))) {
    iVar1 = FUN_0c2be344(*(undefined4 *)(iVar1 + 0x6c),param_1 + 0x950,iVar1 + 0x6c,iVar1,param_4);
    if ((iVar1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_1,0x2cbeb768,iVar1);
    }
    while (*(int *)(param_1 + 0x984) != 0) {
      FUN_0c2ad9f0(param_1 + 0x978,*(undefined4 *)(param_1 + 0x97c),0);
    }
    *(undefined4 *)(param_1 + 0x940) = 0;
    *(undefined4 *)(param_1 + 0x944) = 0;
    *(undefined4 *)(param_1 + 0x948) = 0;
  }
  return;
}


