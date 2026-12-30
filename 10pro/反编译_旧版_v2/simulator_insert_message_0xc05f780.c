// simulator_insert_message @ 0xc05f780  (FUN_0c3a2658)

int simulator_insert_message(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c052738(48000,0x3c0,0);
  return (param_1 * (*(int *)(iVar1 + 4) + 0x800) + param_1 * 0xc + 0x16 + *(int *)(iVar1 + 8) * 4)
         * 4;
}


