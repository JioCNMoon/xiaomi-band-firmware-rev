// weatherCurrentSunSet @ 0xc060e36  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 weatherCurrentSunSet(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000000;
  int *in_stack_00000004;
  
  if (in_stack_00000000 < 0xfd0) {
    if (0xfba < in_stack_00000000) {
      switch(in_stack_00000000) {
      case 0xfbb:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      case 0xfbc:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      case 0xfbd:
      case 0xfbe:
      case 0xfc0:
      case 0xfc2:
      case 0xfc3:
      case 0xfc4:
      case 0xfc5:
      case 0xfc6:
      case 0xfc7:
      case 0xfc8:
      case 0xfc9:
      case 0xfca:
      case 0xfcb:
      case 0xfcc:
      case 0xfcd:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      case 0xfbf:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      case 0xfc1:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      case 0xfce:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      case 0xfcf:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      }
    }
LAB_0c060e6e:
    uVar1 = 0xfffffffb;
  }
  else {
    switch(in_stack_00000000) {
    case 0x2717:
      if (in_stack_00000004 != (int *)0x0) {
        iVar2 = param_1[0xb];
        param_1[0xb] = 0;
        *in_stack_00000004 = iVar2;
        return 0;
      }
      break;
    case 0x2718:
      if ((int)in_stack_00000004 - 1U < 2) {
        param_1[3] = (int)in_stack_00000004;
        return 0;
      }
      break;
    default:
      goto LAB_0c060e6e;
    case 0x271a:
      if ((-1 < (int)in_stack_00000004) && ((int)in_stack_00000004 < *(int *)(*param_1 + 8))) {
        param_1[5] = (int)in_stack_00000004;
        return 0;
      }
      break;
    case 0x271c:
      if ((0 < (int)in_stack_00000004) && ((int)in_stack_00000004 <= *(int *)(*param_1 + 8))) {
        param_1[6] = (int)in_stack_00000004;
        return 0;
      }
      break;
    case 0x271f:
      if (in_stack_00000004 != (int *)0x0) {
        *in_stack_00000004 = *param_1;
        return 0;
      }
      break;
    case 0x2720:
      param_1[7] = (int)in_stack_00000004;
      return 0;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


