// FUN_0c2c12e4 @ 0xc2c12e4  (thumb)

void FUN_0c2c12e4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar6;
  undefined8 unaff_d8;
  
  if (*unaff_r6 != 0) {
    FUN_0c3be64a();
    *unaff_r6 = 0;
  }
  iVar1 = FUN_0c3c0f74();
  *unaff_r6 = iVar1;
  *(undefined2 *)(iVar1 + 0xc) = 0xdc;
  FUN_0c3be500();
  if (iRam200cfe08 != 0) {
    FUN_0c3be64a();
    iRam200cfe08 = 0;
  }
  iRam200cfe08 = FUN_0c3c0f74();
  *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
  FUN_0c3be500();
  FUN_0c42959c();
  iVar6 = 0;
  iVar1 = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0xff;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  do {
    iVar5 = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(int *)(unaff_r7 + 0xc) = iVar6 << 3;
    do {
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28) << 5;
      *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x28) + 6;
      iVar2 = (int)(short)iVar6;
      do {
        if ((int)((*(uint *)(unaff_r9 + *(int *)(unaff_r7 + 8) * 4) >>
                  (*(uint *)(unaff_r7 + 0x24) & 0xff)) << 0x1f) < 0) {
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 4) = iVar2;
          FUN_0c3c3d90();
          iVar5 = *(int *)(unaff_r7 + 0x18);
          iVar4 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x14);
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          if (iVar4 <= *(int *)(unaff_r7 + 0x1c)) {
            iVar2 = iVar4;
          }
          if (iVar1 < iVar4) {
            iVar1 = iVar4;
          }
          *(int *)(unaff_r7 + 0x1c) = iVar2;
          iVar2 = *(int *)(unaff_r7 + 4);
        }
        iVar4 = *(int *)(unaff_r7 + 0x24) + 1;
        *(int *)(unaff_r7 + 0x24) = iVar4;
      } while (iVar4 != 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x28) + 1;
      *(int *)(unaff_r7 + 0x28) = iVar2;
    } while (iVar2 != 8);
    if ((iVar5 == 0) && (iRam200cf7f4 != 0)) {
      *(int *)(unaff_r7 + 0x28) = (int)(short)iVar6;
      FUN_0c3c3d90();
      FUN_0c3c3d90();
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x30);
  uRam200cf8c4 = (uint)*(byte *)(unaff_r9 + 0x13);
  uRam200cf8c0 = *(undefined4 *)(unaff_r9 + 0x14);
  FUN_0c3be5f2();
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    if (unaff_r5 != 0) {
      uVar3 = *(uint *)(unaff_r7 + 0x2c);
      goto LAB_0c2c1448;
    }
    if (unaff_r8 == 0) goto LAB_0c2c1496;
LAB_0c2c145e:
    if ((int)unaff_d8 != 0) {
      if (*(int *)(unaff_r7 + 0x20) == 1) {
        check_support_language();
      }
      else {
        check_support_language();
      }
      check_support_language();
    }
LAB_0c2c1482:
    if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c2c1496;
  }
  else {
    check_support_language(*(int *)(unaff_r7 + 0x2c),0x2c7af0ac,uRam200cf8c4);
    uVar3 = uRam200cf8c4;
    if (unaff_r5 != 0) {
LAB_0c2c1448:
      FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar3);
      vibrate_custom_timer_cb();
      if (unaff_r8 != 0) goto LAB_0c2c145e;
      goto LAB_0c2c1482;
    }
    if (unaff_r8 != 0) goto LAB_0c2c145e;
  }
  watch_sport_swim_outdoor();
LAB_0c2c1496:
  if (unaff_r10 != 0) {
    if (*(int *)(unaff_r10 + 0x1c) << 0x1f < 0) {
      FUN_0c1bbaba();
    }
    FUN_0c2c0d94();
    watch_sport_swim_outdoor();
  }
  if ((int)((ulonglong)unaff_d8 >> 0x20) != 0) {
    FUN_0c0645e0(0x2c6cfba0);
    vibrate_custom_timer_cb();
  }
  uRam200cfdb8 = 0;
  return;
}


