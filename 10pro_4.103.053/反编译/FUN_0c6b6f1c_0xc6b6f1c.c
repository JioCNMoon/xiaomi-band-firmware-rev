// FUN_0c6b6f1c @ 0xc6b6f1c  (thumb)

void FUN_0c6b6f1c(void)

{
  if ((iRam20108d54 != 0) && (iRam20108d50 != 0)) {
    if (bRam20108d45 < 8) {
                    /* WARNING: Could not recover jumptable at 0x0c6b6f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20108d54 + 0x34))(iRam20108d54,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc69470,0x2cc68e54,0x2cdd0b38,bRam20108d45,8);
    return;
  }
  return;
}


