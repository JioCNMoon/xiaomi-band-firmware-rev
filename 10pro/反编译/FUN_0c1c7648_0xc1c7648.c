// FUN_0c1c7648 @ 0xc1c7648  (thumb)

undefined4 FUN_0c1c7648(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r8;
  char in_ZR;
  ulonglong uVar4;
  undefined8 uVar5;
  
  if (in_ZR == '\0') {
    uVar4 = FUN_0c1bdc28();
    iVar3 = (int)(uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
    if (iVar3 != 6) {
      uVar5 = FUN_0c1b53fc();
      if ((0xfffffff4ffffffff < uVar4) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar3);
      }
      if ((int)uVar5 == 0) {
        if (param_2 != 3) {
          if ((0xfffffff4 < param_2) && (iVar3 = *unaff_r8, *unaff_r8 = iVar3 + -1, iVar3 + -1 < 1))
          {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
          }
          return 1;
        }
      }
      else if ((0xfffffff4 < param_2) && (iVar3 = *unaff_r8, *unaff_r8 = iVar3 + -1, iVar3 + -1 < 1)
              ) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      }
      return 0;
    }
    if ((0xfffffff4 < param_2) && (iVar3 = *unaff_r8, *unaff_r8 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    }
  }
  return 0xffffffff;
}


