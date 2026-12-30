// FUN_0c4f0b4c @ 0xc4f0b4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f0b4c(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbbd224,0x2cb7aa24,_FUN_0c4f0b94);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xc);
    uRam20116f90 = 0;
    if (5 < uVar1) {
      FUN_0c130d20(6,0x2cbbd238,0x2cb7aa24,_FUN_0c4f0b94,uVar1,0);
      generate_other_slots_config(uVar1,0);
      return;
    }
  }
  return;
}


