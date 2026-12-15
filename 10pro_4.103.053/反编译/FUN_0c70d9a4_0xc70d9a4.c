// FUN_0c70d9a4 @ 0xc70d9a4  (thumb)

void FUN_0c70d9a4(void)

{
  char acStack_18 [8];
  
  FUN_0c9005fc(acStack_18,1);
  if (cRam200de32c != acStack_18[0]) {
    cRam200de32c = acStack_18[0];
    FUN_0ca4ef40(6,0,0x2cc7a024,0x2cc7b4b4,0x2cdd5c24,acStack_18[0]);
    if (cRam200de32c == '\x01') {
      uRam2010a118 = 0;
      if (iRam2010a11c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c70d9f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam2010a11c + 0x10))(2);
        return;
      }
    }
  }
  return;
}


