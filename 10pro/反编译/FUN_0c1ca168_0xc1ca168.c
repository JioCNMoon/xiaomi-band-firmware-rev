// FUN_0c1ca168 @ 0xc1ca168  (thumb)

undefined4 FUN_0c1ca168(uint param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  
  uVar3 = param_3 + 4;
  param_1 = param_1 | (param_2 & 0x7f) << 0x15;
  if ((int)(param_2 << 0x18) < 0) {
    if ((uVar3 < unaff_r5) && (-1 < *(char *)(param_3 + 4))) {
      uVar3 = param_3 + 5;
      param_1 = param_1 | (uint)*(byte *)(param_3 + 4) << 0x1c;
      goto LAB_0c1ca198;
    }
  }
  else {
LAB_0c1ca198:
    if (-1 < (int)(uVar3 - param_3)) {
      unaff_r4[2] = uVar3;
      uVar2 = param_1 >> 1;
      if ((int)(param_1 << 0x1f) < 0) {
        uVar2 = uVar2 | 0x80000000;
      }
      else {
        if ((char)unaff_r4[0xc] != '\0') goto LAB_0c1ca1ae;
        if (uVar2 < (uint)unaff_r4[4]) {
          if (uVar2 < 0xd4) goto LAB_0c1ca1ae;
        }
        else {
          uVar2 = uVar2 - unaff_r4[4];
          if ((uint)unaff_r4[5] <= uVar2) {
            FUN_0c1c9e88(*unaff_r4,0x2cb3af24,uVar3 - unaff_r4[1]);
            *unaff_r6 = 0;
            goto LAB_0c1ca188;
          }
          uVar2 = *(uint *)(unaff_r4[6] + uVar2 * 4);
          if ((int)uVar2 < 0xd4) goto LAB_0c1ca1ae;
        }
        piVar1 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + uVar2 * 4);
        *piVar1 = *piVar1 + 1;
      }
LAB_0c1ca1ae:
      *unaff_r6 = uVar2;
      return 0;
    }
  }
  if (unaff_r4[7] == 0) {
    FUN_0c1c9e88(*unaff_r4,0x2cb3af00);
  }
LAB_0c1ca188:
  unaff_r4[7] = -1;
  return 0xffffffff;
}


