// FUN_0c35a868 @ 0xc35a868  (thumb)

ulonglong FUN_0c35a868(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  ulonglong uVar4;
  
  uVar4 = CONCAT44(unaff_r6,unaff_r5);
  uVar1 = FUN_0c35c2f8();
  uVar2 = func_0x0c434888();
  FUN_0c0781a8(unaff_r7 + 0x14,uVar1,uVar2);
  uVar1 = FUN_0c354edc(0x200d5994,unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  FUN_0c0761d8(unaff_r7 + 0x14);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *(int *)(unaff_r7 + 0xc) = iVar3;
  FUN_0c14c12c();
  FUN_0c35baf8();
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    FUN_0c35baf8();
    uVar4 = funcScrollTo();
    if (0xfffffff4ffffffff < uVar4) {
      *(int *)uVar4 = *(int *)uVar4 + 1;
    }
    win_state_event_handler();
  }
  return uVar4;
}


