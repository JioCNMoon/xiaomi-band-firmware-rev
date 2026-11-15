/* faild @ 0xc166c10 */

/* WARNING: Possible PIC construction at 0x0c166cb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c166c94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c166cb4) */
/* WARNING: Removing unreachable block (ram,0x0c166c98) */

int faild(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    if ((int)unaff_r4 < 0xcc) {
      while( true ) {
        iVar2 = param_3[1];
        param_3 = param_3 + 2;
        *unaff_r4 = param_1;
        unaff_r4[1] = iVar2;
        unaff_r4 = unaff_r4 + 2;
        if (param_3 == param_4) break;
code_r0x0c166c80:
        param_1 = *param_3;
      }
      uVar1 = 0x40;
      param_2 = uRam0c166cf8;
    }
    else {
      if (0xcb < (int)unaff_r4) {
        func_0x0c4c8e04(param_1,param_3,param_4,param_4,param_4);
        return 0;
      }
      uVar1 = 0x41;
    }
  }
  else {
    if (*pcRam0c166cf4 != '\x02') {
      return param_1;
    }
    *pcRam0c166cf4 = '\0';
    if (*(short *)(param_1 + 7) != 0) {
      param_3 = (int *)(param_1 + 7);
      param_4 = (int *)(param_1 + 0x17);
      unaff_r4 = (int *)register0x00000054;
      goto code_r0x0c166c80;
    }
    uVar1 = 0x40;
    param_2 = uRam0c166d0c;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c8414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam0c4c8418)(uVar1,param_2);
  return iVar2;
}

