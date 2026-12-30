// FUN_0c1cc598 @ 0xc1cc598  (thumb)

int * FUN_0c1cc598(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar5;
  longlong lVar6;
  
  unaff_r7[2] = (int)param_1;
  unaff_r7[3] = param_2;
  piVar1 = (int *)FUN_0c67e40c(param_1,param_2);
  lVar6 = FUN_0c67ddd8();
  if (lVar6 == CONCAT44(param_2,param_1)) {
    param_2 = 0;
    param_1 = piVar1;
  }
  else if ((param_2 & 0x7fffffff) < 0x7ff00000 ||
           0x7ff00000 - (param_2 & 0x7fffffff) < (uint)(param_1 == (int *)0x0)) {
    param_2 = param_2 + 0x8007fff4;
  }
  else {
    param_2 = 0xfffffff4;
    param_1 = (int *)0x0;
  }
  iVar2 = FUN_0c1ca9e0();
  if (iVar2 < 0) {
    return (int *)0x0;
  }
  if (iVar2 != 0) {
    if (param_2 < 0xfffffff5) {
      if (param_2 < 3) goto LAB_0c1cc726;
      if (param_2 + 0xb < 0x12) goto LAB_0c1cc6f4;
      uVar5 = CONCAT44(param_2 + 0x7ff8000c,param_1);
      *unaff_r7 = (int)param_1;
      unaff_r7[1] = param_2 + 0x7ff8000c;
    }
    else {
      *param_1 = *param_1 + 1;
LAB_0c1cc6f4:
      uVar5 = FUN_0c1c4fdc();
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      param_1 = (int *)uVar5;
      if (iVar2 == 6) {
        return (int *)0x0;
      }
      if (iVar2 + 0xbU < 0x12) {
        if (iVar2 != 0) {
          heapcheck();
          return (int *)0x0;
        }
LAB_0c1cc726:
        uVar5 = FUN_0c67ddd8(param_1);
        *(undefined8 *)unaff_r7 = uVar5;
      }
      else {
        uVar5 = CONCAT44(iVar2 + 0x7ff8000c,param_1);
        *unaff_r7 = (int)param_1;
        unaff_r7[1] = iVar2 + 0x7ff8000c;
      }
    }
    uVar4 = (uint)((ulonglong)uVar5 >> 0x20) & 0x7fffffff;
    iVar2 = FUN_0c67e3e0((int)uVar5,uVar4,0xffffffff,0x7fefffff);
    if ((iVar2 == 0) && (iVar2 = FUN_0c67e3cc((int)uVar5,uVar4,0xffffffff,0x7fefffff), iVar2 == 0))
    {
      uVar5 = FUN_0c680438((int)*(undefined8 *)unaff_r7);
      *(undefined8 *)(unaff_r7 + 4) = uVar5;
      uVar5 = FUN_0c1b4c18(unaff_r7 + 4,1);
      uVar4 = (uint)((ulonglong)uVar5 >> 0x20);
      piVar1 = (int *)uVar5;
      goto joined_r0x0c1cc6ae;
    }
  }
  piVar1 = (int *)0x0;
  uVar4 = 0x7ff80000;
joined_r0x0c1cc6ae:
  if ((unaff_r10 == -1) && (*(short *)(unaff_r11 + 6) == 10)) {
    if ((0xfffffff4 < *(uint *)(unaff_r11 + 0x24)) &&
       (iVar2 = **(int **)(unaff_r11 + 0x20) + -1, **(int **)(unaff_r11 + 0x20) = iVar2, iVar2 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
    piVar3 = (int *)FUN_0c67e40c(piVar1,uVar4);
    lVar6 = FUN_0c67ddd8();
    if (lVar6 == CONCAT44(uVar4,piVar1)) {
      *(int **)(unaff_r11 + 0x20) = piVar3;
      *(undefined4 *)(unaff_r11 + 0x24) = 0;
    }
    else {
      piVar3 = (int *)0x0;
      if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(piVar1 == (int *)0x0)) {
        *(int **)(unaff_r11 + 0x20) = piVar1;
        *(uint *)(unaff_r11 + 0x24) = uVar4 + 0x8007fff4;
        piVar3 = piVar1;
        if (0xfffffff4 < uVar4 + 0x8007fff4) {
          *piVar1 = *piVar1 + 1;
        }
      }
      else {
        *(undefined4 *)(unaff_r11 + 0x20) = 0;
        *(undefined4 *)(unaff_r11 + 0x24) = 0xfffffff4;
      }
    }
    return piVar3;
  }
  piVar1 = (int *)ActResBP();
  return piVar1;
}


