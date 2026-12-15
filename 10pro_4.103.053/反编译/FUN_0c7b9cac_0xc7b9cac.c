// FUN_0c7b9cac @ 0xc7b9cac  (thumb)

void FUN_0c7b9cac(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c7b0cb0();
  if ((iVar1 != 0) && (iVar2 = FUN_0c7b0cb0(), iVar2 != 0)) {
    func_0x0c5966b0(iVar2 + 0x54,0xc7b8411);
    uRam200e5684 = 0xff;
    if (*(int *)(iVar1 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7b9cda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar1 + 4) + 0xd0))();
      return;
    }
  }
  return;
}


