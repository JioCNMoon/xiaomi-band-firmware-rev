// FUN_0c214ce4 @ 0xc214ce4  (thumb)

void FUN_0c214ce4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_3 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    if ((0xfffffff4 < (uint)puVar1[1]) &&
       (iVar2 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar2, iVar2 < 1)) {
      FUN_0c2149a4();
    }
                    /* WARNING: Could not recover jumptable at 0x0c214d12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10,puVar1);
    return;
  }
  return;
}


