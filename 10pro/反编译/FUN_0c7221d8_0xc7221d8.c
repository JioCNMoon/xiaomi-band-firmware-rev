// FUN_0c7221d8 @ 0xc7221d8  (thumb)

int FUN_0c7221d8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
    for (iVar3 = *(int *)(param_1 + 0x5c); iVar3 != param_1 + 0x58; iVar3 = *(int *)(iVar3 + 4)) {
      iVar1 = func_0x0c4c9518(param_2,*(undefined4 *)(iVar3 + 8));
      if (iVar1 == 0) {
        uVar2 = FUN_0c71491c(*(undefined4 *)(iVar3 + 0xc));
        param_2 = 1;
        *param_3 = uVar2;
        goto LAB_0c722216;
      }
    }
    param_2 = 0;
LAB_0c722216:
    FUN_0c642850(*(undefined4 *)(param_1 + 0x4c));
  }
  return param_2;
}


