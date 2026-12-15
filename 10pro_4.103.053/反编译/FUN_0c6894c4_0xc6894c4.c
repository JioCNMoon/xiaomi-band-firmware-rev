// FUN_0c6894c4 @ 0xc6894c4  (thumb)

void FUN_0c6894c4(void)

{
  int iVar1;
  
  if ((piRam201081f0 != (int *)0x0) && (*piRam201081f0 != 0)) {
    if (piRam201081f0[0xe] == 1) {
      FUN_0c8f7474(0xe0003,0);
      iVar1 = piRam201081f0[0x10];
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x20))(iVar1,7);
      }
    }
    else if ((piRam201081f0[0xe] == 2) && (iVar1 = piRam201081f0[0x10], iVar1 != 0)) {
      (**(code **)(iVar1 + 0x20))(iVar1,8);
    }
                    /* WARNING: Could not recover jumptable at 0x0c6894ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eadf8)(0xe0001);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc61430,0x2cc606bc,0x2cdce214);
  return;
}


