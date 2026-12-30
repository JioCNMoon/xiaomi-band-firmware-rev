// FUN_0c984760 @ 0xc984760  (thumb)

undefined4 FUN_0c984760(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  int *unaff_r7;
  
  iVar1 = FUN_0c40509c();
  if (iVar1 == 0) {
    uVar2 = 1;
    FUN_0c130d20(6,0x2ccaa774,0x2ccaa634,0x2cdb9aec);
    FUN_0c9842ec();
  }
  else {
    uVar2 = 0;
    iVar3 = 0;
    *(int *)(unaff_r6 + 0x28) = *(int *)(unaff_r6 + 0x28) + 1;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0(1);
    iVar1 = *unaff_r7;
    if (499999999 < unaff_r7[2]) {
      iVar1 = iVar1 + 1;
    }
    *(int *)(unaff_r6 + 0x2c) = iVar1;
    *(undefined4 *)(unaff_r6 + 0x30) = 0;
    FUN_0c31af80(0x2ccaa65c,*(undefined4 *)(unaff_r6 + 0x28));
    FUN_0c31af80(0x2ccaa684,*(undefined4 *)(unaff_r6 + 0x30));
    CURLOPT_SSLKEY();
    iVar1 = *(int *)(unaff_r6 + 0x28);
    if (4 < iVar1) {
      if (iVar1 < 10) {
        iVar3 = 0x3c;
      }
      else if (iVar1 == 10) {
        iVar3 = 300;
      }
      else {
        iVar3 = 600;
      }
    }
    if (*(int *)(unaff_r6 + 0x30) < iVar3) {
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
  return uVar2;
}


