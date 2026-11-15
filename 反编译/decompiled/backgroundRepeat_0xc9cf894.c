/* backgroundRepeat @ 0xc9cf894 */

void backgroundRepeat(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *piVar3;
  int unaff_r10;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    pcVar1 = *(code **)(iRam0c9cf8b8 + 8);
    *(int **)(unaff_r7 + 0x14) = unaff_r4;
    (*pcVar1)();
    pcVar1 = *(code **)(*(int *)(iRam0c9cf8a8 + 4) + 0x2c);
    *(int *)(unaff_r7 + 4) = unaff_r8;
    *(uint *)(unaff_r7 + 8) = unaff_r6;
    (*pcVar1)(0x100000,*unaff_r5,unaff_r5[1]);
    return;
  }
  do {
    *unaff_r4 = unaff_r10;
    unaff_r4[1] = unaff_r10;
    func_0x0c9d05c4(param_1,unaff_r4[4]);
    func_0x0c13904c(unaff_r4);
    unaff_r4 = (int *)unaff_r9[1];
    param_1 = unaff_r5;
    piVar3 = unaff_r9;
    if (unaff_r4 == unaff_r9) {
      do {
        unaff_r6 = unaff_r6 + 1;
        unaff_r9 = piVar3 + 2;
        if (unaff_r6 == 0xc) {
          if (*(int *)(unaff_r8 + 4) != 0) {
            func_0x0c9d0194();
          }
          func_0x0c13904c();
          return;
        }
        unaff_r4 = (int *)piVar3[3];
        piVar3 = unaff_r9;
      } while (unaff_r4 == unaff_r9);
      param_1 = (undefined4 *)(unaff_r6 & 0xff);
    }
    iVar2 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar2;
    *(int *)(iVar2 + 4) = unaff_r4[1];
    unaff_r5 = param_1;
  } while( true );
}

