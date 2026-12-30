// FUN_0c29eae4 @ 0xc29eae4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29eae4(void)

{
  char in_ZR;
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 uStack_c;
  
  if (in_ZR != '\0') {
    coprocessor_function(0,0xd,0,in_cr2,in_cr10,in_cr12);
    FUN_0c06b0e8(6,0x2c6cd1a0,0x2c6923b3,_FUN_0c29eb34);
    FUN_0c29eaa0();
    if (iRam200ceef0 == 0) {
      FUN_0c06b0e8(4,0x2c6cd184,0x2c6cd16f,_FUN_0c29eb44);
    }
    else if (cRam200cef07 != '\0') {
      cRam200cef07 = '\0';
      uStack_c = 3;
      FUN_0c1f15e4(iRam200ceef0,&uStack_c,1);
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


