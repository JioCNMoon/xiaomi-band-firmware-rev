// FUN_0c67b100 @ 0xc67b100  (thumb)

void FUN_0c67b100(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((iRam20107c2c != 0) && (iVar1 = *(int *)(iRam20107c2c + 0x48), iVar1 != 0)) &&
     (iVar3 = *(int *)(iRam20107c2c + 0x3c), iVar3 != 0)) {
    if (iVar3 == *(int *)(iRam20107c2c + 0x14)) {
                    /* WARNING: Could not recover jumptable at 0x0c67b164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1c))(iVar1,1);
      return;
    }
    if (iVar3 == *(int *)(iRam20107c2c + 0x1c)) {
      uVar2 = 2;
    }
    else if (((iVar3 == *(int *)(iRam20107c2c + 0x20)) || (iVar3 == *(int *)(iRam20107c2c + 0x24)))
            || ((iVar3 == *(int *)(iRam20107c2c + 0x28) || (iVar3 == *(int *)(iRam20107c2c + 0x2c)))
               )) {
      uVar2 = 3;
    }
    else if (iVar3 == *(int *)(iRam20107c2c + 0x30)) {
      uVar2 = 4;
    }
    else {
      if (iVar3 != *(int *)(iRam20107c2c + 0x40)) {
        return;
      }
      uVar2 = 5;
    }
                    /* WARNING: Could not recover jumptable at 0x0c67b158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))(iVar1,uVar2);
    return;
  }
  return;
}


