// FUN_0c657b7c @ 0xc657b7c  (thumb)

void FUN_0c657b7c(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    uVar1 = uVar2 | 0x520000;
    uVar2 = uVar2 + 1;
    (*pcRam200eadf8)(uVar1);
  } while (uVar2 != 9);
                    /* WARNING: Could not recover jumptable at 0x0c657b9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200eadf8)(0x520000);
  return;
}


