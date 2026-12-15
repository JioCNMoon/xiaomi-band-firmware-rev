// FUN_0c7a58b4 @ 0xc7a58b4  (thumb)

void FUN_0c7a58b4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    if (param_1 == 0) goto LAB_0c7a58ea;
  }
  else {
    if (param_1 == 0) {
      *param_2 = 0;
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
      goto LAB_0c7a58ea;
    }
    iVar1 = FUN_0c79c960();
    if ((iVar1 == 0) ||
       (puVar2 = (undefined4 *)(**(code **)(iVar1 + 4))(), puVar2 == (undefined4 *)0x0)) {
      *param_2 = 0;
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
    }
    else {
      *param_2 = *puVar2;
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
    }
  }
  iVar1 = FUN_0c79c960();
  if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 4))(), iVar1 != 0)) {
    *param_3 = *(undefined4 *)(iVar1 + 4);
    return;
  }
LAB_0c7a58ea:
  *param_3 = 0;
  return;
}


