// FUN_0c9f4b2c @ 0xc9f4b2c  (thumb)

int FUN_0c9f4b2c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if ((code *)puVar2[4] != (code *)0x0) {
    iVar1 = (*(code *)puVar2[4])();
    if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c9f4b4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
      return iVar1;
    }
    return iVar1;
  }
  if ((code *)puVar2[3] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9f4b50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(code *)puVar2[3])();
    return iVar1;
  }
  if ((code *)*puVar2 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9f4b5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*(code *)*puVar2)();
    return iVar1;
  }
  return -0x16;
}


