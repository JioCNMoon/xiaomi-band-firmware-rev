// FUN_0c64c06c @ 0xc64c06c  (thumb)

void FUN_0c64c06c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_r3;
  int iVar7;
  undefined1 *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined2 unaff_r11;
  
  do {
    iVar7 = in_r3;
    *unaff_r4 = (char)unaff_r11;
    *(undefined2 *)(unaff_r4 + 2) = unaff_r11;
    in_r3 = *(int *)(unaff_r5 + 0x5c) + unaff_r9;
    bVar1 = *(byte *)(in_r3 + 0x14);
    unaff_r4[4] = bVar1;
    iVar2 = screen_init((uint)bVar1 << 2);
    if (iVar2 == 0) {
      FUN_0c124180(0x2cc14590,0xf0,0);
      break;
    }
    if (unaff_r4[4] != '\0') {
      iVar3 = 0;
      iVar6 = 0;
      do {
        iVar4 = *(int *)(*(int *)(unaff_r5 + 0x5c) + unaff_r9 + 0x18);
        iVar5 = iVar4 + iVar3;
        *(undefined1 *)(iVar2 + iVar6 * 4) = *(undefined1 *)(iVar4 + iVar3);
        iVar3 = iVar3 + 0x44;
        *(undefined2 *)(iVar2 + 2 + iVar6 * 4) = *(undefined2 *)(iVar5 + 0x1a);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)(byte)unaff_r4[4]);
    }
    *(int *)(unaff_r4 + 8) = iVar2;
    in_r3 = iVar7 + 1;
    unaff_r4 = unaff_r4 + 0xc;
    unaff_r9 = unaff_r9 + 0x1c;
  } while (in_r3 < (int)(uint)*(byte *)(unaff_r5 + 0x58));
  *(char *)(unaff_r7 + 4) = (char)in_r3;
  *(short *)((int)unaff_r7 + 0xe) = (short)unaff_r7[1];
  unaff_r7[5] = *unaff_r7;
  *(undefined1 *)(unaff_r7 + 3) = 0;
  FUN_0c7180f0(1,unaff_r7 + 3);
  iVar2 = *unaff_r7;
  do {
    if (*(int *)(unaff_r10 + 8) != 0) {
      aod_alarm_cb();
    }
    unaff_r10 = unaff_r10 + 0xc;
  } while (iVar2 + 0xc + iVar7 * 0xc != unaff_r10);
  aod_alarm_cb(iVar2);
  iVar2 = FUN_0c64b4b8();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cc143a8,0x2cb9da58,0x2cd4aab4);
    FUN_0c71d504(unaff_r7[1],unaff_r5 + 0x18,*(undefined1 *)(unaff_r5 + 0x3d),
                 *(undefined1 *)(unaff_r5 + 0x3e));
    return;
  }
  FUN_0c130d20(6,0x2cc146a4,0x2cb9da58,0x2cd4aab4);
  FUN_0c713a78(unaff_r7[1],0,0,&UNK_0c70b351);
  return;
}


