// FUN_0c21555a @ 0xc21555a  (thumb)

void FUN_0c21555a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_3 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    if (0xfffffff4 < (uint)puVar2[1]) {
      iVar1 = *(int *)*puVar2 + -1;
      *(int *)*puVar2 = iVar1;
      if (iVar1 < 1) {
        FUN_0c2149a4();
      }
    }
    if (0xfffffff4 < (uint)puVar2[3]) {
      iVar1 = *(int *)puVar2[2] + -1;
      *(int *)puVar2[2] = iVar1;
      if (iVar1 < 1) {
        FUN_0c2149a4(param_1);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0c21559a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10,puVar2);
    return;
  }
  return;
}


