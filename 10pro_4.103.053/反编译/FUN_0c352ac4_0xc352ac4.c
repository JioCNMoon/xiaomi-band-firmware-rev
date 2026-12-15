// FUN_0c352ac4 @ 0xc352ac4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c352ac4(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c352acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x40))(iVar1,*(undefined4 *)(iVar1 + 0x48));
    return;
  }
  FUN_0ca3dfe4(0x2cbfb7fc,0x197,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


