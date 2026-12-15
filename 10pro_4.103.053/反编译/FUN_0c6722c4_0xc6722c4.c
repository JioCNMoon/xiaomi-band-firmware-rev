// FUN_0c6722c4 @ 0xc6722c4  (thumb)

void FUN_0c6722c4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c66fb20();
  (**(code **)(iVar1 + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0c6722dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x34))(1);
  return;
}


