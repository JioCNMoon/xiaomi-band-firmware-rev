// FUN_0c5475f8 @ 0xc5475f8  (thumb)

void FUN_0c5475f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  int iVar6;
  int unaff_r11;
  
  FUN_0c130d20(6,0x2cb85f48,0x2cbd229c,0x2cd35490);
  iVar1 = FUN_0c543448();
  uVar5 = (uint)*(ushort *)(iVar1 + 0x198c);
  if (4 < uVar5) {
    FUN_0c130d20(4,0x2cbd11f4,0x2cbd229c,0x2cd35490);
    goto LAB_0c54771a;
  }
  if (uVar5 == 0) {
LAB_0c5476b8:
    *(short *)(iVar1 + 0x198c) = *(short *)(iVar1 + 0x198c) + 1;
    if (*(int *)(unaff_r11 + 0x10) == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
      iVar4 = *(int *)(unaff_r11 + 0xc);
    }
    else {
      FUN_0c130ab8(uVar5 * 0x62 + 0x19af + iVar1,*(int *)(unaff_r11 + 0x10),0x41);
      iVar4 = *(int *)(unaff_r11 + 0xc);
    }
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd3561c);
    }
    else {
      FUN_0c130ab8(uVar5 * 0x62 + 0x198e + iVar1,iVar4,0x21);
    }
    FUN_0c130d20(6,0x2cbd1240,0x2cbd229c,0x2cd35490);
    FUN_0c543b24();
    FUN_0c543180();
  }
  else {
    iVar4 = 0;
    iVar6 = iVar1 + 0x198e;
    while (iVar2 = *(int *)(unaff_r11 + 0xc), iVar2 == 0) {
      iVar4 = iVar4 + 1;
      FUN_0c130d20(4,0x2cbd0df0,0x2cbd229c,0x2cd35804);
      if ((int)uVar5 <= iVar4) goto LAB_0c5476b8;
      iVar6 = iVar6 + 0x62;
    }
    *(int *)(unaff_r7 + 0x14) = iVar4;
    iVar4 = func_0x0c4c9518(iVar6,iVar2);
    if (iVar4 != 0) {
      iVar4 = *(int *)(unaff_r7 + 0x14) + 1;
      if ((int)uVar5 <= iVar4) goto LAB_0c5476b8;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14);
      iVar6 = func_0x0c4c9518(iVar4 * 0x62 + 0x198e + iVar1,iVar2);
      if (iVar6 != 0) {
        if ((int)uVar5 <= *(int *)(unaff_r7 + 0x14) + 2) goto LAB_0c5476b8;
        iVar6 = func_0x0c4c9518(iVar4 * 0x62 + 0x19f0 + iVar1,iVar2);
        if (iVar6 != 0) {
          if (iVar4 == 1) {
            uVar3 = 3;
          }
          else {
            uVar3 = 4;
          }
          if ((uVar5 <= uVar3) || (iVar4 = func_0x0c4c9518(iVar1 + 0x1ab4,iVar2), iVar4 != 0))
          goto LAB_0c5476b8;
        }
      }
    }
    FUN_0c130d20(4,0x2cbd1218,0x2cbd229c,0x2cd35490);
  }
LAB_0c54771a:
  FUN_0c542f5c(7);
  return;
}


