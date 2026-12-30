// FUN_0c2d553c @ 0xc2d553c  (thumb)

void FUN_0c2d553c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  bool bVar4;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  uVar1 = FUN_0c0645e0(0x2c6e1f87);
  FUN_0c478576(unaff_r7 + 200,uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r6 + 0x2c),unaff_r7 + 200);
  iVar3 = *(int *)(unaff_r4 + 0x44);
  iVar2 = *(int *)(unaff_r7 + 0x24);
  bVar4 = *(uint *)(unaff_r4 + 0x40) < *(uint *)(unaff_r7 + 0x20);
  if ((int)((iVar3 - iVar2) - (uint)bVar4) < 0 !=
      (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar4))) {
    iVar2 = func_0x0c434888(unaff_r7 + 200);
    FUN_0c478576(unaff_r7 + 200,0x2c6ba5dc,2);
    uVar1 = FUN_0c0645e0(0x2c6e1fa4);
    FUN_0c478576(unaff_r7 + 200,uVar1,0x7f - iVar2);
    vibrate_custom_timer_cb(*(undefined4 *)(unaff_r6 + 0x2c),unaff_r7 + 200);
    FUN_0c1c303a(*(undefined4 *)(unaff_r6 + 0x2c),0xffaaaaaa,0);
  }
  if (iRam200d01b0 == 0) {
    uVar1 = 0xffaaaaaa;
  }
  else {
    uVar1 = 0xff666666;
  }
  FUN_0c1c303a(*(undefined4 *)(unaff_r6 + 0x2c),uVar1,0);
  if (*(short *)(unaff_r4 + 0x30) == 0) {
    uVar1 = *(undefined4 *)(unaff_r6 + 0x24);
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r6 + 0x38);
  }
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r6 + 0x2c),uVar1,0xd,0);
  return;
}


