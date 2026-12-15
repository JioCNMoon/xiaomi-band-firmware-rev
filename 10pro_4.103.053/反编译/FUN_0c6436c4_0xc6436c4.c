// FUN_0c6436c4 @ 0xc6436c4  (thumb)

void FUN_0c6436c4(void)

{
  int in_r3;
  
  if (*(int *)(in_r3 + 0x98) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6436d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_r3 + 0x98) + 100))();
    return;
  }
  return;
}


