// FUN_0c6a3508 @ 0xc6a3508  (thumb)

undefined4
FUN_0c6a3508(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,char *param_6)

{
  undefined1 uVar1;
  undefined1 *unaff_r4;
  char in_NG;
  char in_OV;
  float unaff_s16;
  
  unaff_r4[1] = param_1;
  *unaff_r4 = param_4;
  if (in_NG != in_OV) goto LAB_0c6a3526;
  if (*param_6 == '\0') {
    if (unaff_s16 == 2.0 || unaff_s16 < 2.0 != NAN(unaff_s16)) goto LAB_0c6a3522;
LAB_0c6a3546:
    uVar1 = 1;
  }
  else {
    if (-1 < (int)((uint)(unaff_s16 < 0.5) << 0x1f)) goto LAB_0c6a3546;
LAB_0c6a3522:
    uVar1 = 0;
  }
  unaff_r4[1] = uVar1;
LAB_0c6a3526:
  *param_6 = unaff_r4[1];
  return 1;
}


