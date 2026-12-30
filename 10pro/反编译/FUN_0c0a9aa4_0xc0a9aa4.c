// FUN_0c0a9aa4 @ 0xc0a9aa4  (thumb)

undefined4 FUN_0c0a9aa4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    *param_2 = 0;
    return 0xb;
  }
  if (*(code **)(iVar2 + 0x20) != (code *)0x0) {
    if (*(int *)(iVar2 + 4) != 0) {
      *param_2 = *(undefined4 *)(param_1[2] + 8);
      return 0;
    }
    uVar1 = (**(code **)(iVar2 + 0x20))(iVar2,*param_1,param_2);
    return uVar1;
  }
  *param_2 = 0;
  return 9;
}


