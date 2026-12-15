// FUN_0c6ef4a8 @ 0xc6ef4a8  (thumb)

int * FUN_0c6ef4a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = FUN_0c8a2ff8(param_3,param_4,param_5);
  if (iVar1 != 0) {
    iVar2 = FUN_0c8a2eb0(param_3,param_4);
    iVar3 = FUN_0c6ee788();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(iVar3 + 0x40))(iVar3,iVar1);
    }
    *(char *)(param_1 + 1) = (char)iVar3;
    *param_1 = iVar1;
    param_1[2] = iVar2;
    return param_1;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[2] = 0;
  return param_1;
}


