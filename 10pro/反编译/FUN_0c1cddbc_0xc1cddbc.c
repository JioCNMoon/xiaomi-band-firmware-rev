// FUN_0c1cddbc @ 0xc1cddbc  (thumb)

void FUN_0c1cddbc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    do {
      iVar2 = unaff_r4[9];
      *(undefined4 *)(iVar2 + param_4 * 8) = unaff_r5;
      iVar1 = param_4 * 8;
      param_4 = param_4 + 1;
      *(undefined4 *)(iVar2 + iVar1 + 4) = unaff_r8;
    } while (param_2 != param_4);
  }
  *unaff_r4 = *unaff_r4 + 1;
  return;
}


