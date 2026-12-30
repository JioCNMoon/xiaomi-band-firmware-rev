// FUN_0c6e5974 @ 0xc6e5974  (thumb)

void FUN_0c6e5974(undefined4 param_1,float *param_2,int param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined3 param_14)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  char in_NG;
  char in_OV;
  float in_s14;
  float in_s15;
  
  while( true ) {
    pfVar2 = param_4 + 1;
    if (in_NG == in_OV) {
      unaff_r4 = unaff_r4 + 1;
    }
    if (pfVar2 == param_2) break;
    pfVar1 = param_4 + 0xc9;
    in_NG = *pfVar2 < in_s14;
    in_OV = NAN(*pfVar2) || NAN(in_s14);
    param_4 = pfVar2;
    if (*pfVar1 < in_s15 == (NAN(*pfVar1) || NAN(in_s15))) {
      param_3 = param_3 + 1;
    }
  }
  if (param_3 < 0x3c) {
    uVar3 = 0;
  }
  else {
    iVar4 = unaff_r4;
    if (unaff_r4 < 0x50) {
      iVar4 = 0;
    }
    uVar3 = (undefined1)iVar4;
    if (0x4f < unaff_r4) {
      uVar3 = 1;
    }
  }
  _param_14 = CONCAT13(uVar3,param_14);
  iVar4 = FUN_0c6e582c();
  _param_14 = CONCAT31(stack0x00000025,(char)iVar4);
  *(char *)(unaff_r5 + 0x9708) = (char)iVar4;
  *(undefined1 *)(unaff_r5 + 0x96f4) = uVar3;
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x96f8) = *(int *)(unaff_r5 + 0x96f8) + 100;
  }
  *(undefined1 *)(unaff_r5 + 0x96f5) = 0;
  if (*(char *)(unaff_r8 + 2) == '\x01') {
    FUN_0c6e5904();
  }
  *unaff_r7 = param_5;
  unaff_r7[1] = param_6;
  unaff_r7[2] = param_7;
  unaff_r7[3] = param_8;
  unaff_r7[4] = param_9;
  unaff_r7[5] = param_10;
  unaff_r7[6] = param_11;
  unaff_r7[7] = param_12;
  unaff_r7[8] = param_13;
  unaff_r7[9] = _param_14;
  return;
}


