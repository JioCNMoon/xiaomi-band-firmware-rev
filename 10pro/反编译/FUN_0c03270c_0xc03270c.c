// FUN_0c03270c @ 0xc03270c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8
FUN_0c03270c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  uint uVar2;
  int unaff_r7;
  int in_lr;
  
  uVar2 = unaff_r5 - 0xad;
  if (unaff_r5 < 0xad) {
    software_hlt(0xb);
    return CONCAT44(param_2,param_1);
  }
  *(char *)(param_3 + 8) = (char)param_2;
  iVar1 = unaff_r4 + -0xa2;
  if (uVar2 == 0) {
    return CONCAT44(param_7,param_6);
  }
  while( true ) {
    if ((int)uVar2 < 0xcb) {
      *(undefined2 *)(param_3 + 0x3e) = param_5;
      if (uVar2 - 0xca < 0x35) {
        return CONCAT44(param_6,param_1);
      }
      *(short *)(unaff_r7 + 0x10) = (short)param_1;
      *(int *)(iVar1 + in_lr) = unaff_r7 + -0x1c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar2 < 0xca) {
      return CONCAT44(param_6,param_1);
    }
    iVar1 = iVar1 + -0xde;
    if (in_lr == 0) break;
    uVar2 = uVar2 - 0x13b;
  }
  return CONCAT44(param_6,*param_1);
}


