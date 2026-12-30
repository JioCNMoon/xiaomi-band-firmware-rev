// FUN_0c12a448 @ 0xc12a448  (FUN_0c3a2658)

undefined4 FUN_0c12a448(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x40) {
    *(uint *)(param_1 + ((int)param_2 >> 5) * 4) =
         *(uint *)(param_1 + ((int)param_2 >> 5) * 4) | 1 << (param_2 & 0x1f);
    return 0;
  }
  puVar1 = (undefined4 *)func_0x0c1245bc();
  *puVar1 = 0x16;
  return 0xffffffff;
}


