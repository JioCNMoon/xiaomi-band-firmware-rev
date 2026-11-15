// FUN_0c1092fc @ 0xc1092fc  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1092fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c138ff8();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  func_0x0c124180(0x2ccbfa80,0xae,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


