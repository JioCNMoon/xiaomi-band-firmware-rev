// FUN_0cb24ac0 @ 0xcb24ac0  (thumb)

int FUN_0cb24ac0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x751ff3fe;
  }
  else if ((undefined4 *)param_1[2] == (undefined4 *)0x0) {
    iVar1 = -0x74fff3fe;
  }
  else {
    uVar2 = param_4;
    iVar1 = (**(code **)param_1[2])(*param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0cb24a64(param_1,param_4,param_5,param_6,param_7,param_8,param_9,uVar2);
      (**(code **)(param_1[2] + 4))(*param_1);
    }
  }
  return iVar1;
}


