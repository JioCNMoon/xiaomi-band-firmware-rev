// FUN_0c984704 @ 0xc984704  (thumb)

undefined4 FUN_0c984704(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  
  if (*param_1 != '\0') {
    iVar4 = 0;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(1);
    iVar2 = *unaff_r7;
    if (499999999 < unaff_r7[2]) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = *(int *)(unaff_r6 + 0x28);
    if (4 < iVar1) {
      if (iVar1 < 10) {
        iVar4 = 0x3c;
      }
      else if (iVar1 == 10) {
        iVar4 = 300;
      }
      else {
        iVar4 = 600;
      }
    }
    if (iVar4 - (iVar2 - *(int *)(unaff_r6 + 0x2c)) < 1) {
      func_0x0ca00c88();
      iVar2 = FUN_0c40509c(1);
      if (iVar2 == 0) {
        uVar3 = 1;
        FUN_0c130d20(6,0x2ccaa774,0x2ccaa634,0x2cdb9aec);
        FUN_0c9842ec();
      }
      else {
        uVar3 = 0;
        iVar4 = 0;
        *(int *)(unaff_r6 + 0x28) = *(int *)(unaff_r6 + 0x28) + 1;
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        FUN_0c141fe0(1);
        iVar2 = *unaff_r7;
        if (499999999 < unaff_r7[2]) {
          iVar2 = iVar2 + 1;
        }
        *(int *)(unaff_r6 + 0x2c) = iVar2;
        *(undefined4 *)(unaff_r6 + 0x30) = 0;
        FUN_0c31af80(0x2ccaa65c,*(undefined4 *)(unaff_r6 + 0x28));
        FUN_0c31af80(0x2ccaa684,*(undefined4 *)(unaff_r6 + 0x30));
        CURLOPT_SSLKEY();
        iVar2 = *(int *)(unaff_r6 + 0x28);
        if (4 < iVar2) {
          if (iVar2 < 10) {
            iVar4 = 0x3c;
          }
          else if (iVar2 == 10) {
            iVar4 = 300;
          }
          else {
            iVar4 = 600;
          }
        }
        if (*(int *)(unaff_r6 + 0x30) < iVar4) {
          if ((*(char *)(unaff_r6 + 4) != '\0') && (*(char *)(unaff_r6 + 5) == '\0')) {
            *(undefined2 *)(unaff_r6 + 5) = 1;
            FUN_0c981584(0x13,0x2013e93d);
            if (*(char *)(unaff_r6 + 5) == '\0') {
              FUN_0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9a70);
            }
            else {
              FUN_0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9a70);
            }
          }
          FUN_0c984364();
        }
        FUN_0c130d20(6,0x2ccaa7b4,0x2ccaa634,0x2cdb9aec);
      }
      FUN_0c981584(0x12,0);
      return uVar3;
    }
    FUN_0c130d20(6,0x2ccaa744,0x2ccaa634,0x2cdb9aec);
  }
  return 0;
}


