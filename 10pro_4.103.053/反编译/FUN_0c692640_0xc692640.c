// FUN_0c692640 @ 0xc692640  (thumb)

void FUN_0c692640(float param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 4) != 0) {
    *(int *)(param_2 + 0x40) = (int)param_1;
    if ((int)param_1 == 0) {
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0x53) = 0;
      FUN_0c6918b8(param_2);
      cVar1 = *(char *)(param_2 + 0x38);
    }
    else {
      FUN_0c6918b8(param_2);
      cVar1 = *(char *)(param_2 + 0x38);
    }
    if ((cVar1 == '\0') && (iVar2 = *(int *)(param_2 + 0x48), iVar2 != *(int *)(param_2 + 0x4c))) {
      *(int *)(param_2 + 0x4c) = iVar2;
      if (*(code **)(param_2 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c69267c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_2 + 0x1c))(iVar2,*(undefined4 *)(param_2 + 0x20));
        return;
      }
    }
  }
  return;
}


