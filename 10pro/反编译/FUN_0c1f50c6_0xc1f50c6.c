// FUN_0c1f50c6 @ 0xc1f50c6  (thumb)

void FUN_0c1f50c6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (iVar1 = *param_3, *param_3 = iVar1 + -1, iVar1 + -1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    FUN_0c1b81e0(uVar2);
  }
  return;
}


