// FUN_0c6ee274 @ 0xc6ee274  (thumb)

void FUN_0c6ee274(void)

{
  int iVar1;
  
  iVar1 = FUN_0c8ee498(0x2ce0684c,0xc6ee189,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc0608c,0x2cdd4648,0x2ce0684c);
  }
  if (iRam200eb21c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ee2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eb21c + 0xb8))(0x2cc529c0,0x2cc76350,0xc6ee075);
    return;
  }
  return;
}


