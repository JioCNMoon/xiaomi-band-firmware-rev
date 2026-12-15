// sleep @ 0xc6bcd75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *(int *)(param_1 + 8);
  func_0x0ca4ef40(6,0,_LAB_0c6bcdc4,_LAB_0c6bcdc0,_LAB_0c6bcdbc,iVar2);
  if (iVar2 - 1U < 2) {
    UNRECOVERED_JUMPTABLE = *(code **)(*_LAB_0c6bcdc8 + 0x3c);
    uVar1 = (**(code **)(*_LAB_0c6bcdc8 + 0x30))(0,iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c6bcdba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6bcda2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_LAB_0c6bcdc8 + 0x48))();
  return;
}


