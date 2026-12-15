// FUN_0c319a10 @ 0xc319a10  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c319a10(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r10;
  int unaff_r11;
  
  iVar1 = FUN_0ca9d918();
  if ((iVar1 == 0) || (unaff_r5 = FUN_0ca9d96c(), 0x8000 < unaff_r5)) {
LAB_0c3198fe:
    FUN_0c31bab8();
LAB_0c319906:
    if (unaff_r10 < (int)unaff_r5) {
LAB_0c31990c:
      unaff_r5 = unaff_r5 + param_3;
    }
    else {
      unaff_r10 = unaff_r10 + param_3;
      param_4 = unaff_r10 + unaff_r11;
    }
  }
  else {
    param_4 = unaff_r10 + unaff_r11;
    param_3 = param_4 + unaff_r5;
    if (0x8001 < param_3) goto LAB_0c3198fe;
    if (param_3 == 0x8001) {
      param_3 = -1;
    }
    else {
      if (param_3 == 0x8000) goto LAB_0c319918;
      param_3 = 1;
    }
    if (unaff_r11 <= unaff_r10) goto LAB_0c319906;
    if (unaff_r11 < (int)unaff_r5) goto LAB_0c31990c;
    unaff_r11 = unaff_r11 + param_3;
    param_4 = unaff_r11 + unaff_r10;
  }
  if (param_4 + unaff_r5 != 0x8000) {
    FUN_0c31bab8();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c319918:
  *(short *)(unaff_r4 + 0x276) = (short)unaff_r11;
  *(short *)(unaff_r4 + 0x278) = (short)unaff_r10;
  return;
}


