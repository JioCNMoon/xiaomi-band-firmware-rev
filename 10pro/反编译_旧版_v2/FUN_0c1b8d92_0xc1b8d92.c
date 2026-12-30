// FUN_0c1b8d92 @ 0xc1b8d92  (FUN_0c3a2658)

void FUN_0c1b8d92(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_3 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    if (0xfffffff4 < (uint)puVar2[1]) {
      iVar1 = *(int *)*puVar2 + -1;
      *(int *)*puVar2 = iVar1;
      if (iVar1 < 1) {
        func_0x0c1b81e0();
      }
    }
    if (0xfffffff4 < (uint)puVar2[3]) {
      iVar1 = *(int *)puVar2[2] + -1;
      *(int *)puVar2[2] = iVar1;
      if (iVar1 < 1) {
        func_0x0c1b81e0(param_1);
      }
    }
    (**(code **)(param_1 + 4))(param_1 + 0x10,puVar2);
  }
  return;
}


