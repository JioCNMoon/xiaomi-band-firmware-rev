// FUN_0c6ae9dc @ 0xc6ae9dc  (thumb)

void FUN_0c6ae9dc(void)

{
  int iVar1;
  
  iVar1 = FUN_0c6aa798();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x3c))(0x2cc68694);
                    /* WARNING: Could not recover jumptable at 0x0c6ae9f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x4c))(1);
    return;
  }
  return;
}


