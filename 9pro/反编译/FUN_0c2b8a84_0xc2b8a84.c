// FUN_0c2b8a84 @ 0xc2b8a84  (thumb)

void FUN_0c2b8a84(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  uint unaff_r5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
code_r0x0c2b8a84:
  uStack00000004 = *(undefined4 *)(unaff_r4 + -0x14);
  uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
  uStack00000008 = in_r3;
  FUN_0c06b0e8(6,0x2c6d636c,0x2c6d90bd,0x2c6d746f);
  iVar4 = *(int *)(unaff_r4 + 8);
  if (iVar4 != *(int *)(unaff_r4 + -0x14)) {
    if (iVar4 != *(int *)(unaff_r4 + -0x30)) goto LAB_0c2b89e6;
    if ((int)*(char *)(unaff_r4 + 0x13) == *unaff_r11) {
      uVar1 = 2;
      do {
        *(undefined4 *)(unaff_r7 + 4) = uVar1;
        if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
          if (unaff_r9 < 2) {
            FUN_0c2b83fc();
            goto LAB_0c2b8b42;
          }
          timeStamp();
          unaff_r4 = unaff_r4 + unaff_r10;
          iVar4 = -unaff_r9;
          unaff_r6 = unaff_r6 + unaff_r9;
        }
        else {
          FUN_0c2b7c9c();
LAB_0c2b8b42:
          unaff_r4 = unaff_r4 + -0x1c;
          iVar4 = -1;
          unaff_r6 = unaff_r6 + 1;
        }
        unaff_r5 = unaff_r5 + iVar4;
        if (*(int *)(unaff_r7 + 4) == 1) break;
        uVar1 = 1;
      } while( true );
    }
LAB_0c2b8a36:
    do {
      unaff_r4 = unaff_r4 + -0x1c;
      unaff_r5 = unaff_r5 - 1;
      unaff_r6 = unaff_r6 + 1;
LAB_0c2b899a:
      if ((int)unaff_r5 < 1) {
LAB_0c2b88ec:
        FUN_0c2b2d1c(uRam200cf33c);
        if (unaff_r8 == 0) {
          uVar2 = 0x2c6af358;
          uVar1 = 0x2c6d5f0b;
        }
        else {
          iRam200cf470 = FUN_0c071170(0xc);
          if (iRam200cf470 != 0) {
            FUN_0c066740(iRam200cf470,0xc);
            iVar4 = iRam200cf470;
            uVar1 = FUN_0c1f02b4();
            *(undefined4 *)(iVar4 + 4) = uVar1;
            iVar4 = iRam200cf470;
            uVar1 = FUN_0c1f02b4();
            iVar5 = iRam200cf470;
            *(undefined4 *)(iVar4 + 8) = uVar1;
            uVar2 = *(undefined4 *)(iVar5 + 4);
            uVar1 = FUN_0c0645e0(0x2c6d63cf);
            uStack00000004 = 0;
            uStack00000008 = 0;
            uStack00000000 = 0;
            system_network_init(uVar2,0x2c6d63e1,uVar1,0);
            uVar2 = *(undefined4 *)(iRam200cf470 + 8);
            uVar1 = FUN_0c0645e0(0x2c6d6409);
            uStack00000004 = 0;
            uStack00000008 = 0;
            uStack00000000 = 0;
            system_network_init(uVar2,0x2c6d6417,uVar1,0);
            close_sync_timer(*(undefined4 *)(iRam200cf470 + 4),&UNK_0c333b2d,7,0);
            close_sync_timer(*(undefined4 *)(iRam200cf470 + 8),&UNK_0c333b2d,7,3);
            FUN_0c1bafe2(*(undefined4 *)(iRam200cf470 + 4),2,0,0x14);
            FUN_0c1f67f8(*(undefined4 *)(iRam200cf470 + 4),2);
            uStack00000000 = 8;
            watch_sport_swim_outdoor
                      (*(undefined4 *)(iRam200cf470 + 8),*(undefined4 *)(iRam200cf470 + 4),0xe,0);
            FUN_0c1f67f8(*(undefined4 *)(iRam200cf470 + 8),2);
            goto LAB_0c2b8908;
          }
          uVar2 = 0x2c6d5f55;
          uVar1 = 0x2c6d63ac;
        }
        FUN_0c06b0e8(3,uVar1,uVar2,0x2c6d70cb);
LAB_0c2b8908:
        FUN_0c2a8e38();
        return;
      }
      while( true ) {
        if (2 < unaff_r6) goto LAB_0c2b88ec;
        if (iRam200cf5c4 == 1) goto LAB_0c2b89e6;
        if (iRam200cf5c4 != 2) break;
        if (unaff_r5 != 2) goto LAB_0c2b89e6;
        uStack00000004 = *(undefined4 *)(unaff_r4 + -0x14);
        uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
        FUN_0c06b0e8(6,0x2c6d633f,0x2c6d90bd,0x2c6d746f);
        if (*(int *)(unaff_r4 + 8) == *(int *)(unaff_r4 + -0x14)) {
          if ((int)*(char *)(unaff_r4 + 0x13) == *unaff_r11) {
            if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
              if (1 < unaff_r9) {
                timeStamp();
                unaff_r5 = 2 - unaff_r9;
                goto LAB_0c2b8a28;
              }
              FUN_0c2b83fc();
            }
            else {
              FUN_0c2b7c9c();
            }
            unaff_r5 = 1;
            unaff_r4 = unaff_r4 + -0x1c;
            unaff_r6 = unaff_r6 + 1;
            goto LAB_0c2b8a36;
          }
        }
        else if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
          if (1 < unaff_r9) goto code_r0x0c2b8a5c;
          FUN_0c2b83fc();
        }
        else {
          FUN_0c2b7c9c();
        }
        unaff_r5 = 1;
        unaff_r4 = unaff_r4 + -0x1c;
        unaff_r6 = unaff_r6 + 1;
      }
      if (iRam200cf5c4 - 1U < unaff_r5) {
        in_r3 = *(undefined4 *)(unaff_r4 + -0x30);
        goto code_r0x0c2b8a84;
      }
      if (unaff_r5 <= iRam200cf5c4 - 2U) {
        if (iRam200cf5c4 - 3U < unaff_r5) goto LAB_0c2b89e6;
        goto LAB_0c2b8a36;
      }
      if (*(int *)(unaff_r4 + 8) != *(int *)(unaff_r4 + -0x14)) goto LAB_0c2b89e6;
      if ((int)*(char *)(unaff_r4 + 0x13) != *unaff_r11) goto LAB_0c2b8a36;
      uVar3 = *(uint *)(unaff_r4 + 4);
LAB_0c2b8b7a:
      if (uVar3 < 0x2a30) {
        if (1 < unaff_r9) {
          timeStamp();
          unaff_r5 = unaff_r5 - unaff_r9;
LAB_0c2b8a28:
          unaff_r4 = unaff_r4 + unaff_r10;
          unaff_r6 = unaff_r6 + unaff_r9;
          goto LAB_0c2b8a36;
        }
        FUN_0c2b83fc();
      }
      else {
        FUN_0c2b7c9c();
      }
      unaff_r4 = unaff_r4 + -0x1c;
      unaff_r5 = unaff_r5 - 1;
      unaff_r6 = unaff_r6 + 1;
    } while( true );
  }
  if ((int)*(char *)(unaff_r4 + 0x13) != *unaff_r11) goto LAB_0c2b8a36;
  uVar3 = *(uint *)(unaff_r4 + 4);
  if (iVar4 != *(int *)(unaff_r4 + -0x30)) goto LAB_0c2b8b7a;
  if (uVar3 < 0x2a30) {
    if (1 < unaff_r9) {
      timeStamp();
      iVar5 = unaff_r4 + unaff_r10;
      iVar4 = -unaff_r9;
      iVar6 = unaff_r6 + unaff_r9;
      goto LAB_0c2b8ada;
    }
    FUN_0c2b83fc();
  }
  else {
    FUN_0c2b7c9c();
  }
  iVar5 = unaff_r4 + -0x1c;
  iVar4 = -1;
  iVar6 = unaff_r6 + 1;
LAB_0c2b8ada:
  unaff_r4 = iVar5 + -0x38;
  unaff_r5 = (unaff_r5 + iVar4) - 2;
  unaff_r6 = iVar6 + 2;
  goto LAB_0c2b899a;
LAB_0c2b89e6:
  if (0x2a2f < *(uint *)(unaff_r4 + 4)) {
    FUN_0c2b7c9c();
    goto LAB_0c2b8a36;
  }
  if (unaff_r9 < 2) goto LAB_0c2b8bb4;
  timeStamp();
  unaff_r5 = unaff_r5 - unaff_r9;
LAB_0c2b8a66:
  unaff_r4 = unaff_r4 + unaff_r10;
  unaff_r6 = unaff_r6 + unaff_r9;
  goto LAB_0c2b899a;
LAB_0c2b8bb4:
  FUN_0c2b83fc();
  goto LAB_0c2b8a36;
code_r0x0c2b8a5c:
  timeStamp();
  unaff_r5 = 2 - unaff_r9;
  goto LAB_0c2b8a66;
}


