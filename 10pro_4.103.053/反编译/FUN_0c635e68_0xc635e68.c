// FUN_0c635e68 @ 0xc635e68  (thumb)

void FUN_0c635e68(void)

{
  int iVar1;
  
  uRam200d9ac0 = 0;
  uRam200d9b08 = 0;
  uRam200d9ae4 = 0;
  uRam200d9ae8 = 0;
  FUN_0c8a991c(0x53000a);
  FUN_0c8a991c(0x530009);
  iVar1 = FUN_0c633804();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c635e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x4c))(iVar1,6);
    return;
  }
  return;
}


