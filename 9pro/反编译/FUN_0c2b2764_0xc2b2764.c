// FUN_0c2b2764 @ 0xc2b2764  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b2764(void)

{
  longlong lVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort uVar5;
  int unaff_r10;
  int unaff_r11;
  int unaff_s16;
  undefined8 uVar6;
  
  if (*(int *)(unaff_r7 + 0xc) == 0 && *(int *)(unaff_r7 + 8) == 0) {
    FUN_0c1bba44();
    FUN_0c1bba44();
    FUN_0c1bba44();
    FUN_0c1bba44();
    FUN_0c1bbaba();
    if (unaff_s16 != 0) {
      FUN_0c2ab598();
    }
  }
  else {
    FUN_0c1bba44();
    FUN_0c1bbaba();
    FUN_0c1bbaba();
    FUN_0c1bbaba();
    FUN_0c1bbaba();
    FUN_0c1f0074();
    FUN_0c1c30aa();
    FUN_0c1baf58();
    FUN_0c1bafe2();
    FUN_0c1bbaba();
    *(undefined1 *)(unaff_r6 + 0x24) = 1;
    *(undefined4 *)(unaff_r6 + 0x28) = 0x200cf4b4;
    if (unaff_r10 != 0) {
      FUN_0c2abbb4();
    }
    FUN_0c1bafe2();
    if (unaff_r11 != 0) {
      FUN_0c2abbb4();
    }
    FUN_0c1bafe2();
    uVar2 = uRam200cf4b8;
    *(undefined4 *)(unaff_r7 + 0x10) = uRam200cf4bc;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    if (((unaff_r5 == 0) || (unaff_r10 == 0)) || (unaff_r11 == 0)) {
      FUN_0c06b0e8(4,0x2c6d4668,0x2c6af358,0x2c6d4dff);
    }
    else {
      FUN_0c1c30aa();
      FUN_0c1c303a();
      FUN_0c2f3b20(_FUN_0c2b2964);
      FUN_0c1c305a();
      func_0x0c4349c0(unaff_r7 + 0x1c,0,0x2c);
      FUN_0c06e72c(unaff_r7 + 0x10,unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      uVar6 = FUN_0c06e73c(unaff_r7 + 0x1c);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      if ((int)(uint)((uint)uVar6 < uVar2) <= iVar4) {
        *(int *)(unaff_r7 + 8) = iVar4;
        *(uint *)(unaff_r7 + 0xc) = (uint)uVar6;
        FUN_0c1bbaba();
        vibrate_custom_timer_cb();
        lVar1 = (ulonglong)(*(uint *)(unaff_r7 + 0xc) - uVar2) * 0x11e;
        uVar5 = (*(short *)(unaff_r5 + 0x18) + 1) - *(short *)(unaff_r5 + 0x14);
        sVar3 = FUN_0c486984((int)lVar1,
                             (*(int *)(unaff_r7 + 8) - (uint)(*(uint *)(unaff_r7 + 0xc) < uVar2)) *
                             0x11e + (int)((ulonglong)lVar1 >> 0x20),
                             *(uint *)(unaff_r7 + 0x10) - uVar2,
                             *(int *)(unaff_r7 + 0x14) - (uint)(*(uint *)(unaff_r7 + 0x10) < uVar2))
        ;
        sVar3 = sVar3 - (short)((int)((int)(short)uVar5 + (uint)(uVar5 >> 0xf)) >> 1);
        *(int *)(unaff_r7 + 0xc) = (int)sVar3;
        FUN_0c482318();
        iVar4 = FUN_0c1bae24();
        if ((short)((*(short *)(unaff_r10 + 0x18) + 1) - *(short *)(unaff_r10 + 0x14)) + iVar4 <=
            *(int *)(unaff_r7 + 0xc)) {
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc);
          FUN_0c1bae24();
          iVar4 = FUN_0c1bae24();
          if ((short)(sVar3 + uVar5) <= iVar4) {
            FUN_0c1bafe2();
            goto LAB_0c2b27a6;
          }
        }
      }
      FUN_0c1bba44();
    }
  }
LAB_0c2b27a6:
  FUN_0c1f0008();
  return;
}


