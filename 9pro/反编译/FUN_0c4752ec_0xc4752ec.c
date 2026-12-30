// FUN_0c4752ec @ 0xc4752ec  (thumb)

void FUN_0c4752ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c138714(param_1,param_4,param_6,param_4,param_4);
  if (((*(int *)(param_2 + 0x20) != 0) && (param_6 != 0)) && (iVar2 == 0)) {
    do {
      iVar2 = *param_5;
      if (iVar2 == 0) {
        uVar3 = 0x2c79b8e1;
        iVar2 = param_6;
        goto LAB_0c475316;
      }
      piVar1 = param_5 + 1;
      param_5 = param_5 + 2;
    } while (param_6 != *piVar1);
    uVar3 = 0x2c79b902;
LAB_0c475316:
    FUN_0c1433c6(0x200bd7fc,uVar3,param_3,iVar2);
  }
  return;
}


