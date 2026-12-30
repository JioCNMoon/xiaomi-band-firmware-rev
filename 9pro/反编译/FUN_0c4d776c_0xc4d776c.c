// FUN_0c4d776c @ 0xc4d776c  (thumb)

int FUN_0c4d776c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_0c0ec354(*(undefined4 *)(param_1 + 0x4c));
    for (iVar3 = *(int *)(param_1 + 0x5c); param_1 + 0x58 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      iVar1 = func_0x0c434c78(param_2,*(undefined4 *)(iVar3 + 8));
      if (iVar1 == 0) {
        uVar2 = FUN_0c4ca3dc(*(undefined4 *)(iVar3 + 0xc));
        param_2 = 1;
        *param_3 = uVar2;
        goto LAB_0c4d77aa;
      }
    }
    param_2 = 0;
LAB_0c4d77aa:
    activity_widget_create(*(undefined4 *)(param_1 + 0x4c));
  }
  return param_2;
}


