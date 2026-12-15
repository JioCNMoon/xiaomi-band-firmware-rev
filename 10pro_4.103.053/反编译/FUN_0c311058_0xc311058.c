// FUN_0c311058 @ 0xc311058  (thumb)

void FUN_0c311058(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_2 < 0) {
    iVar1 = *(int *)(iVar2 + 0x6c);
    if ((iVar1 == 0) || (2 < *(int *)(iVar2 + 0x68))) {
      (**(code **)(iVar2 + 8))(param_1);
      iVar1 = *(int *)(iVar2 + 0x6c);
    }
    *(int *)(iVar2 + 0x6c) = iVar1 + 1;
  }
  else if (param_2 <= *(int *)(iVar2 + 0x68)) {
                    /* WARNING: Could not recover jumptable at 0x0c311070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))();
    return;
  }
  return;
}


