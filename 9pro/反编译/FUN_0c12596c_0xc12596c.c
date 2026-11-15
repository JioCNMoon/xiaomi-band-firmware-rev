//  @ 0xc12596c  (thumb)

void FUN_0c12596c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if ((iVar1 != 0) &&
     ((*(int *)(param_1 + 0x930) != 0 || *(int *)(param_1 + 0x934) != 0 ||
      (*(int *)(param_1 + 0x938) != 0)))) {
    iVar1 = func_0x0c12d3e8(*(undefined4 *)(iVar1 + 0x5c),param_1 + 0x940,iVar1 + 0x5c,iVar1,param_4
                           );
    if (iVar1 != 0) {
      func_0x0c12d600(param_1,0x2c653e43,iVar1);
    }
    while (*(int *)(param_1 + 0x974) != 0) {
      func_0x0c12d15a(param_1 + 0x968,*(undefined4 *)(param_1 + 0x96c),0);
    }
    *(undefined4 *)(param_1 + 0x930) = 0;
    *(undefined4 *)(param_1 + 0x934) = 0;
    *(undefined4 *)(param_1 + 0x938) = 0;
  }
  return;
}


