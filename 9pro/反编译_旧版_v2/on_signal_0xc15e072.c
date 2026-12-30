// on_signal @ 0xc15e072  (thumb)

undefined8 on_signal(void)

{
  byte bVar1;
  undefined8 *puVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar5;
  undefined8 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  byte *unaff_r10;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_0c14ec14();
  if (extraout_r1 != 6) {
    if (extraout_r1 == -1) {
      FUN_0c14ec14();
      unaff_r8 = on_language_changed();
    }
    uVar7 = FUN_0c14c0d0();
    if (-1 < unaff_r8) {
      if (unaff_r8 == 0) {
        switch(unaff_r5) {
        case 0x72:
          FUN_0c14ec14();
          if (extraout_r1_00 == 6) goto LAB_0c159b62;
          uVar7 = FUN_0c14c0ec();
          break;
        case 0x73:
          iVar3 = win_state_event_handler();
          uVar7 = FUN_0c14c0d0();
          unaff_r4 = unaff_r4 + -2;
          if (iVar3 < 0) goto LAB_0c159b62;
          break;
        case 0x74:
          iVar3 = FUN_0c153ca4();
          if (iVar3 < 0) goto LAB_0c159b62;
          uVar7 = FUN_0c14c0d0();
          *(uint *)(unaff_r4 + -1) = (uint)(iVar3 != 0);
          *(undefined4 *)((int)unaff_r4 + -4) = 1;
          break;
        case 0x75:
          uVar7 = FUN_0c14eb9c();
          *unaff_r4 = uVar7;
          break;
        case 0x76:
          uVar7 = FUN_0c14ec14();
          if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c159b62;
          *unaff_r4 = uVar7;
          break;
        case 0x77:
          uVar8 = FUN_0c14ec14();
          if ((int)((ulonglong)uVar8 >> 0x20) == 6) goto LAB_0c159b62;
          uVar7 = FUN_0c14c0d0();
          *(undefined4 *)(unaff_r4 + -1) = 0;
          *(undefined4 *)((int)unaff_r4 + -4) = 3;
          *unaff_r4 = uVar8;
        }
        unaff_r10 = unaff_r10 + *(int *)(unaff_r7 + 0x84) + -5;
      }
      else {
        uVar7 = FUN_0c14c0d0();
      }
      UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*UNRECOVERED_JUMPTABLE)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_r10 + 1);
      return uVar7;
    }
  }
LAB_0c159b62:
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar3 + 6) == 3)) {
    iVar3 = *(int *)(iVar3 + 0x18);
    for (uVar4 = *(uint *)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x37) * -4 + -4); uVar4 != 0;
        uVar4 = *(uint *)(iVar3 + 0x38 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar3 + 0x38 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(byte **)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r10;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = unaff_r4;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r4 = puVar2, *(undefined8 **)(unaff_r7 + 0x54) < unaff_r4) {
      iVar6 = *(int *)((int)unaff_r4 + -4);
      iVar3 = *(int *)(unaff_r4 + -1);
      FUN_0c14c0d0();
      puVar2 = unaff_r4 + -1;
      if (iVar6 == 5) {
        if (iVar3 != 0) {
          iVar6 = *(int *)(unaff_r7 + 0x88);
          uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          *(undefined4 *)(unaff_r4 + -1) = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          *(undefined4 *)((int)unaff_r4 + -4) = uVar5;
          *(undefined4 *)(iVar6 + 0x80) = 0;
          *(undefined4 *)(iVar6 + 0x84) = 2;
          unaff_r10 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar3);
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar3 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar7 = CONCAT44(iVar3,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar3;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar2 = unaff_r4 + -2;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar4 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(undefined8 **)(unaff_r7 + 0x7c) < unaff_r4) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar4 = 0;
    iVar3 = *(int *)(unaff_r7 + 0x94);
    *(byte **)(iVar3 + 0x20) = unaff_r10;
    *(undefined8 **)(iVar3 + 0x2c) = unaff_r4;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar4);
}


