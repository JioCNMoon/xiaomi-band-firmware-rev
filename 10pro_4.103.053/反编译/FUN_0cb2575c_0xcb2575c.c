// FUN_0cb2575c @ 0xcb2575c  (thumb)

int FUN_0cb2575c(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_lr;
  undefined8 uVar4;
  
  iVar1 = FUN_0cb256fa();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = FUN_0cb2570e(param_1,param_2);
      if ((iVar1 == 0) && (iVar1 = FUN_0cb2570e(param_1,param_3), iVar1 == 0)) {
        uVar3 = *param_3;
        *param_4 = *(int *)*param_1 + param_1[1];
        if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
           (uVar4 = FUN_0cb256fa(param_1,uVar3,param_1,*param_1,param_4,in_lr),
           uVar2 = (uint)((ulonglong)uVar4 >> 0x20), (uint)uVar4 < uVar2)) {
          iVar1 = -1;
        }
        else {
          iVar1 = 0;
          param_1[1] = param_1[1] + uVar2;
        }
        return iVar1;
      }
    }
  }
  return iVar1;
}


