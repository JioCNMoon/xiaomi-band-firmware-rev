/* file_poll @ 0xc5e3454 */

void file_poll(int param_1)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int iVar2;
  char in_NG;
  char in_OV;
  
  do {
    if (in_NG == in_OV) {
      return;
    }
    while( true ) {
      iVar2 = unaff_r4 * 0x10;
      iVar1 = unaff_r5[1] + unaff_r4 * 0x10;
      if (((*(int *)(iVar1 + 0xc) != 200) && (*(int *)(unaff_r5[1] + iVar2) == 7)) &&
         (*(int *)(iVar1 + 4) == 1)) break;
      unaff_r4 = unaff_r4 + 1;
      if (param_1 <= unaff_r4) {
        return;
      }
    }
    if (*(int *)(iVar1 + 8) == 1) {
      *(byte *)(iRam0c5e34a4 + 0x10) = *(byte *)(iRam0c5e34a4 + 0x10) ^ 1;
      func_0x0c5e2f60();
      iVar1 = unaff_r5[1] + iVar2;
      if ((*(int *)(unaff_r5[1] + iVar2) == 7) && (*(int *)(iVar1 + 4) == 1)) goto code_r0x0c5e3448;
    }
    else {
code_r0x0c5e3448:
      if (*(int *)(iVar1 + 8) == 10) {
        *(byte *)(iRam0c5e34a4 + 0x11) = *(byte *)(iRam0c5e34a4 + 0x11) ^ 1;
        func_0x0c5e2f60();
      }
    }
    param_1 = *unaff_r5;
    unaff_r4 = unaff_r4 + 1;
    in_OV = SBORROW4(unaff_r4,param_1);
    in_NG = unaff_r4 - param_1 < 0;
  } while( true );
}

