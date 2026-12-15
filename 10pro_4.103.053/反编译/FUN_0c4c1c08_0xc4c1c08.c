// FUN_0c4c1c08 @ 0xc4c1c08  (thumb)

void FUN_0c4c1c08(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (param_3 != 0) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        FUN_0c21485c(param_1,*(undefined4 *)(param_2 + 4 + iVar1));
      } while (param_3 != iVar2);
    }
                    /* WARNING: Could not recover jumptable at 0x0c2147b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,param_2);
    return;
  }
  return;
}


