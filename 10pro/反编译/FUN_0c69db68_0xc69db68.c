// FUN_0c69db68 @ 0xc69db68  (thumb)

void FUN_0c69db68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float in_s15;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  
  if (in_ZR || in_NG != in_OV) {
    in_s15 = 0.0;
  }
  *(float *)(unaff_r4 + 0x960) = (float)((ulonglong)unaff_d8 >> 0x20) + in_s15;
  *(undefined4 *)(unaff_r4 + 0xa14) = unaff_s18;
  *(undefined4 *)(unaff_r4 + 0xa18) = param_2;
  *(undefined4 *)(unaff_r4 + 0xa1c) = param_3;
  if (*(int *)(unaff_r5 + 0x40) != 0) {
    FUN_0c67ddfc();
    FUN_0c67ddfc();
    FUN_0c67ddfc();
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0917);
    (**(code **)(unaff_r5 + 0x40))(0,unaff_r5 + 0x2958,*(undefined4 *)(unaff_r5 + 0x44));
    if (*(int *)(unaff_r5 + 0x40) != 0) {
      iVar1 = *(int *)(*(int *)(unaff_r5 + 0x2950) + 4);
      iVar2 = (int)cRam2cd5489a;
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0671,iVar2);
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
        FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x14));
        FUN_0c67ddfc(*(undefined4 *)(iVar1 + 0x18));
        FUN_0c36f218(2,0x2ccd0686,0x2ccd0689,iVar2);
      }
                    /* WARNING: Could not recover jumptable at 0x0c69c5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_r5 + 0x40))
                (1,*(undefined4 *)(unaff_r5 + 0x2950),*(undefined4 *)(unaff_r5 + 0x44));
      return;
    }
    return;
  }
  return;
}


