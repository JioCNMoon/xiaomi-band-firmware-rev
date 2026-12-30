// FUN_0c0216c4 @ 0xc0216c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0216c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009eb4e,param_4,param_4);
    return 1;
  }
  if (*(ushort *)(param_1 + 0x46) == param_2) goto LAB_0c0216de;
  *(short *)(param_1 + 0x46) = (short)param_2;
  if (param_2 == 3) {
LAB_0c0216ee:
    uVar1 = 0;
  }
  else {
    if (param_2 < 0x10) {
      if (param_2 != 0) {
        switch(param_2) {
        case 1:
        case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 3:
        case 9:
        case 10:
        case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 4:
        case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      goto LAB_0c0216ee;
    }
    if (2 < param_2 - 0x2c4) goto LAB_0c0216ee;
    uVar1 = 8;
  }
  *(undefined1 *)(param_1 + 0x49) = uVar1;
LAB_0c0216de:
  FUN_0c021378();
  return 0;
}


