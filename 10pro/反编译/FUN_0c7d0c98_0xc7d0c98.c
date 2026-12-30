// FUN_0c7d0c98 @ 0xc7d0c98  (thumb)

int FUN_0c7d0c98(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  
  if (param_3 != 0) {
    *(int *)(param_3 + 8) = in_r12;
  }
  piVar1 = *(int **)(in_r12 + 8);
  param_4[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == in_r12) {
    *piVar1 = (int)param_4;
  }
  if (iVar2 != in_r12) {
    piVar1[1] = (int)param_4;
  }
  *param_4 = in_r12;
  *(int **)(in_r12 + 8) = param_4;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    if (unaff_r11 == 0) {
      if (unaff_r7[2] == 0) {
        return 0;
      }
      goto LAB_0c7d0abe;
    }
    unaff_r11 = 0;
  }
  else if (unaff_r11 == 0) {
    unaff_r11 = unaff_r7[2];
    if (unaff_r11 == 0) {
      return 1;
    }
    goto LAB_0c7d0abe;
  }
  FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
  if (unaff_r7[2] == 0) {
    return unaff_r11;
  }
LAB_0c7d0abe:
  FUN_0c688864(*unaff_r7,unaff_r7[4] & 0xfffffffe);
  return unaff_r11;
}


