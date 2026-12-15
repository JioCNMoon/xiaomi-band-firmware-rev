// FUN_0c2df180 @ 0xc2df180  (thumb)

undefined4 FUN_0c2df180(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_3 == 0) {
    return 6;
  }
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(int *)(param_1 + 8) << 0x17 < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x20);
    if (iVar1 != -2) {
      if (iVar1 == 0) {
        pcVar3 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
        if (pcVar3 == (code *)0x0) {
          *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x20) = 0xfffffffe;
          return 6;
        }
        iVar1 = (*pcVar3)(*(int **)(param_1 + 0x60),0x2cbf4770);
        if (iVar1 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x20) = 0xfffffffe;
          return 6;
        }
        *(int *)(*(int *)(param_1 + 0x80) + 0x20) = iVar1;
      }
      if (*(code **)(iVar1 + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2df1b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(iVar1 + 0x18))(param_1,param_2,param_3);
        return uVar2;
      }
    }
  }
  return 6;
}


