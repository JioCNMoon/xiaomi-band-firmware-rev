// FUN_0c8aa7f8 @ 0xc8aa7f8  (thumb)

undefined4 FUN_0c8aa7f8(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_r4 = *param_4;
    *param_4 = (int)unaff_r4;
  }
  else {
    iVar1 = *(int *)(unaff_r6 + 0x238);
    *(int **)(unaff_r6 + 0x238) = unaff_r4;
    *unaff_r4 = iVar1;
    *(int *)(param_1 + unaff_r8) = unaff_r6 + 0x238;
    if (*unaff_r4 != 0) {
      uVar2 = *(uint *)(*unaff_r4 + 4);
      if ((param_3 & param_3 - 1) == 0) {
        uVar2 = uVar2 & param_3 - 1;
      }
      else if (param_3 <= uVar2) {
        uVar2 = uVar2 - param_3 * (uVar2 / param_3);
      }
      *(int **)(*(int *)(unaff_r6 + 0x230) + uVar2 * 4) = unaff_r4;
    }
  }
  *(int *)(unaff_r6 + 0x23c) = *(int *)(unaff_r6 + 0x23c) + 1;
  *(undefined4 *)(unaff_r10 + 4) = unaff_r9;
  return 0;
}


