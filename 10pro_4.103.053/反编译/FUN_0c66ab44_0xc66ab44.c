// FUN_0c66ab44 @ 0xc66ab44  (thumb)

void FUN_0c66ab44(void)

{
  int iVar1;
  
  if ((iRam2010702c == 0) || (iVar1 = *(int *)(iRam2010702c + 0x34), iVar1 == 0)) {
    return;
  }
  if (*(int *)(iRam2010702c + 0x20) == 1) {
    FUN_0c8f7474(0x30003,0);
    (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x20))(*(int *)(iRam2010702c + 0x34),7);
                    /* WARNING: Could not recover jumptable at 0x0c66ab9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x34))();
    return;
  }
  if (*(int *)(iRam2010702c + 0x20) != 2) {
                    /* WARNING: Could not recover jumptable at 0x0c66ab64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x34))();
    return;
  }
  (**(code **)(iVar1 + 0x20))(iVar1,8);
                    /* WARNING: Could not recover jumptable at 0x0c66ab7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam2010702c + 0x34) + 0x34))();
  return;
}


