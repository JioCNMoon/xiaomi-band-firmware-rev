// FUN_0c71d674 @ 0xc71d674  (thumb)

void FUN_0c71d674(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar1 = (**(code **)(iVar1 + 0x40))();
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cc7f110,0x2cc7e328,0x2cdd7224,iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x74);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c71d698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x34))();
  return;
}


