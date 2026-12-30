// FUN_0c1ffa8c @ 0xc1ffa8c  (thumb)

undefined8 FUN_0c1ffa8c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar6 = FUN_0c1c4db8();
  iVar1 = (int)(uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  if (iVar1 != 6) {
    uVar7 = FUN_0c1bdc28();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    if ((0xfffffff4ffffffff < uVar6) &&
       (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 <= unaff_r9)) {
      uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
      *(int *)(unaff_r7 + 4) = iVar4;
      FUN_0c1b81e0(uVar3,iVar4,piVar2,iVar1);
      iVar4 = *(int *)(unaff_r7 + 4);
    }
    if (iVar4 != 6) {
      iVar4 = *(int *)(unaff_r5 + 0x10);
      iVar1 = FUN_0c1b5b34(iVar4,(int)uVar7,2);
      if (iVar1 != 0) {
        return CONCAT44(0xfffffff8,*(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar1 * 4));
      }
      iVar1 = *(int *)(unaff_r5 + 0x10);
      if (*(char *)(iVar1 + 0x88) == '\0') {
        *(undefined1 *)(iVar1 + 0x88) = 1;
        FUN_0c1cfd50();
        *(undefined1 *)(iVar1 + 0x88) = 0;
        if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar1 + 0xdc))();
        }
      }
    }
  }
  return 0x600000000;
}


