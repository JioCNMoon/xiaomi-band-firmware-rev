//  @ 0xc29eae4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c29eae4(void)

{
  char in_ZR;
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 uStack_c;
  
  if (in_ZR != '\0') {
    coprocessor_function(0,0xd,0,in_cr2,in_cr10,in_cr12);
    func_0x0c06b0e8(6,0x2c6cd1a0,0x2c6923b3,0x2c6cf672);
    FUN_0c29eaa0();
    if (iRam200ceef0 == 0) {
      func_0x0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6cf2c2);
    }
    else if (cRam200cef07 != '\0') {
      cRam200cef07 = '\0';
      uStack_c = 3;
      func_0x0c1f15e4(iRam200ceef0,&uStack_c,1);
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


