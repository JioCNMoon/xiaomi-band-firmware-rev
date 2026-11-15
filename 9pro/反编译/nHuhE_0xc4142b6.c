// nHuhE @ 0xc4142b6  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void nHuhE(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  char in_ZR;
  undefined4 in_cr11;
  
  if (in_ZR == '\0') {
    unaff_r7 = unaff_r7 + -0x24;
  }
  software_bkpt(0xdb);
  iVar2 = iRam0000009a + -4;
  uVar1 = *(undefined4 *)(0xc - param_2);
  if (*(uint *)(iRam0000009a + 0x54) < 6) {
    coprocessor_storelong(0xf,in_cr11,param_5 + 0x1c);
  }
  else {
    *param_6 = *(undefined4 *)(unaff_r7 + 0x58);
    param_6[1] = param_5;
    param_6[2] = uVar1;
    param_6[3] = param_7;
    param_6[4] = iVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


