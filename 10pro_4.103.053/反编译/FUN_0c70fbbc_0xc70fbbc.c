// FUN_0c70fbbc @ 0xc70fbbc  (thumb)

void FUN_0c70fbbc(void)

{
  FUN_0ca4ef40(6,0,0x2cc7ae2c,0x2cc7b4b4,0x2cdd6174);
  if (piRam2010a2f8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7ad54,0x2cc7b4b4,0x2cdd6174);
  }
  else {
    if (*piRam2010a2f8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c70fbe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piRam2010a2f8 + 0x28))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc7adf0,0x2cc7b4b4,0x2cdd6174);
  }
  return;
}


