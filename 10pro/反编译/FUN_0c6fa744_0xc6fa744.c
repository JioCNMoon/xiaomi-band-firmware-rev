// FUN_0c6fa744 @ 0xc6fa744  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6fa744(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *(char *)(param_1 + 0xe) = (char)param_1;
  uVar1 = _FUN_0c6fa744;
  param_1 = param_1 * 0x1000000;
  if (param_1 < 0 != SCARRY4(unaff_r5 >> 0x19,param_3)) {
    *(undefined4 *)(param_1 + 0xbc) = uRam0c6fa748;
    *(undefined4 *)(param_1 + 0xc0) = uVar1;
    *(undefined4 *)(param_1 + 0xc4) = 0x172442d7;
    *(undefined4 *)(param_1 + 200) = 0xda8a0600;
    *(undefined4 *)(param_1 + 0xcc) = 0xa96f30bc;
    *(undefined4 *)(param_1 + 0xd0) = 0x163138aa;
    *(undefined4 *)(param_1 + 0xd4) = 0xe38dee4d;
    *(undefined4 *)(param_1 + 0xd8) = 0xb0fb0e4e;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


