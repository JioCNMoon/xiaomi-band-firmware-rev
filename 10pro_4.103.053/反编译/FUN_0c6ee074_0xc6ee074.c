// FUN_0c6ee074 @ 0xc6ee074  (thumb)

void FUN_0c6ee074(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam200eb21c == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd465c,0x2cc76234);
  }
  else {
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc76254,0);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc7625c);
      if (iVar2 == 0) {
        FUN_0c1feff0(iVar1);
      }
      else {
        iVar3 = FUN_0c200298();
        if (iVar3 != 0) {
          cRam20109ab2 = (char)*(undefined4 *)(iVar2 + 0x18);
        }
        FUN_0c1feff0(iVar1);
      }
    }
    if (cRam20109ab2 == '\x01') {
      iVar1 = FUN_0c6e7e3c();
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc76270,0x2cc0608c,0x2cdd465c);
      }
      else {
        iVar1 = FUN_0c6e7e50();
        if (iVar1 == 0) {
          iVar1 = norflash_calib_seq_pattern_valid_4();
          iVar2 = FUN_0c8d8f18();
          FUN_0ca4ef40(6,0,0x2cc762b4,0x2cc0608c,0x2cdd465c,iVar1,iVar2);
          if ((iVar1 == 2) || (iVar2 != 0)) {
            iVar1 = FUN_0c6ee008();
                    /* WARNING: Could not recover jumptable at 0x0c6ee104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(iVar1 + 0xc))(2,0);
            return;
          }
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc7628c,0x2cc0608c,0x2cdd465c);
        }
      }
    }
  }
  return;
}


