// FUN_0c60ebe8 @ 0xc60ebe8  (thumb)

void FUN_0c60ebe8(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar2 = (**(code **)(*(int *)(param_1 + 0x68) + 100))(), iVar2 != 0)) {
    *(char *)(iVar2 + 0x14) = '\x02' - (char)param_2;
    *(undefined1 *)(iVar2 + 8) = 1;
    if ((-1 < *(int *)(iVar2 + 0x20)) &&
       (iVar3 = (**(code **)(*(int *)(param_1 + 0x68) + 0x38))(), iVar3 != 0)) {
      uVar1 = *(undefined1 *)(iVar2 + 0x14);
      *(undefined1 *)(iVar3 + 8) = 1;
      *(undefined1 *)(iVar3 + 0x14) = uVar1;
      (**(code **)(*(int *)(param_1 + 0x68) + 0x44))(*(int *)(param_1 + 0x68),iVar3);
      iVar4 = *(int *)(param_1 + 0x68);
      if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c60ec3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar4 + 0x58))(iVar4,iVar3);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c60ec4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar4 + 0x5c))(iVar4,iVar2);
      return;
    }
  }
  return;
}


