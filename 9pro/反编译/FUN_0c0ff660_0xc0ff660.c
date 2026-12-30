// FUN_0c0ff660 @ 0xc0ff660  (thumb)

int FUN_0c0ff660(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar1 = confirm_btn_click_handler
                    (*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar3 + 0x34),param_1[4],
                     iVar3 + 0x14,4,0x3fffffff,0x2c64b28d);
  *(int *)(iVar3 + 0x34) = iVar1;
  iVar2 = param_1[4];
  param_1[4] = iVar2 + 1;
  *(undefined4 *)(iVar1 + iVar2 * 4) = param_2;
  FUN_0c0fe80c(param_1,iVar3,*(undefined4 *)(param_1[2] + 8));
  return param_1[4] + -1;
}


