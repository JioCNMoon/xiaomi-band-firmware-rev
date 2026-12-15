// FUN_0c7694c4 @ 0xc7694c4  (thumb)

void FUN_0c7694c4(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc8c028,0x2cc8b690,0x2cddc0f4);
  uVar2 = 1;
  do {
    uVar1 = uVar2 | 0x310000;
    uVar2 = uVar2 + 1;
    (*pcRam200eadf8)(uVar1);
  } while (uVar2 != 6);
                    /* WARNING: Could not recover jumptable at 0x0c7694f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200eadf8)(0x310000);
  return;
}


