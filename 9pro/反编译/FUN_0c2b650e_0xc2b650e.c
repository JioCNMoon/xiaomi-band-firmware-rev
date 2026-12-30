// FUN_0c2b650e @ 0xc2b650e  (thumb)

void FUN_0c2b650e(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar6;
  int iVar7;
  uint unaff_r9;
  int unaff_r10;
  uint *puVar8;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    FUN_0c3c3d90();
    FUN_0c06b0e8(6,0x2c6d1732,0x2c6d5a9c,0x2c6d7408);
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
    bVar1 = true;
    do {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r9 == 0x20) {
        iVar4 = *(int *)(unaff_r7 + 0x18) + 1;
        *(int *)(unaff_r7 + 0x18) = iVar4;
        if (iVar4 == 4) {
          if ((!bVar1) && (iRam200cf5ec != 0)) {
            *(int *)(unaff_r7 + 0x18) = (int)(short)unaff_r10;
            FUN_0c3c3d90();
            FUN_0c3c3d90();
          }
          unaff_r10 = unaff_r10 + 1;
          if (unaff_r10 == 0x30) {
            FUN_0c3be5f2();
            uRam200cf6c8 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10);
            if (((int)((ulonglong)unaff_d9 >> 0x20) != 0) && (unaff_r11 != 0)) {
              FUN_0c0645e0(0x2c6cfb82);
              vibrate_custom_timer_cb();
              FUN_0c0645e0(0x2c6d5b0a);
              FUN_0c3bdb78();
            }
            iVar4 = (int)((ulonglong)unaff_d8 >> 0x20);
            if (iVar4 != 0) {
              check_support_language();
            }
            if (((int)unaff_d9 != 0) && (vibrate_custom_timer_cb(), iVar4 != 0)) {
              watch_sport_swim_outdoor();
            }
            if ((int)unaff_d8 == 0) {
              if (*(int *)(unaff_r7 + 0x10) < 1) goto LAB_0c2b66c0;
            }
            else {
              if (cRam200c9008 == '\x01') {
                FUN_0c1bba44();
              }
              else {
                FUN_0c1bbaba();
              }
              if (*(int *)(unaff_r7 + 0x10) < 1) {
LAB_0c2b66c0:
                if (iRam200cf72c != 0) {
                  FUN_0c3be64a();
                  iRam200cf72c = 0;
                }
                if (iRam200cf5ec != 0) {
                  FUN_0c3be64a();
                  iRam200cf5ec = 0;
                }
                iRam200cf5ec = FUN_0c3c0f74();
                *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
                FUN_0c3be500();
                iVar4 = 0;
                do {
                  if (iRam200cf5ec != 0) {
                    *(int *)(unaff_r7 + 0x1c) = (int)(short)iVar4;
                    FUN_0c3c3d90();
                    FUN_0c3c3d90();
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 != 0x30);
                if ((unaff_r6 != 0) && (unaff_r5 != 0)) {
                  FUN_0c1c308a();
                  FUN_0c1c308a();
                  vibrate_custom_timer_cb();
                  vibrate_custom_timer_cb();
                }
                if ((int)unaff_d8 != 0) {
                  vibrate_custom_timer_cb();
                  watch_sport_swim_outdoor();
                }
LAB_0c2b6662:
                FUN_0c1f0008();
                return;
              }
              puVar8 = *(uint **)(unaff_r7 + 0x24);
              num_connects(unaff_r7 + 0x28);
              *(undefined4 *)(unaff_r7 + 0x30) = 0;
              func_0x0c4349c0(unaff_r7 + 0x34,0,0x1c);
              uVar6 = *(uint *)(unaff_r7 + 0x28);
              iVar7 = *(int *)(unaff_r7 + 0x2c);
              FUN_0c06b0e8(6,0x2c6d5b19,0x2c6d5a9c,0x2c6d7033);
              uVar5 = puVar8[3];
              uVar2 = uVar6 - uVar5;
              iVar4 = iVar7 - (uint)(uVar6 < uVar5);
              if (iVar4 < (int)(uint)(uVar2 < 0x3c)) {
                uVar3 = FUN_0c0645e0(0x2c6d86c4);
                FUN_0c068350(unaff_r7 + 0x30,0x1f,uVar3);
              }
              else if (iVar4 < (int)(uint)(uVar2 < 0xe10)) {
                uVar3 = FUN_0c486984(uVar2,iVar4,0x3c,0);
                *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
                uVar3 = FUN_0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar3);
                FUN_0c068350(unaff_r7 + 0x30,0x1f,uVar3,*(undefined4 *)(unaff_r7 + 0x18));
              }
              else {
                uVar2 = *puVar8;
                if ((int)(uint)(uVar6 - uVar2 < 0xe10) <= (int)(iVar7 - (uint)(uVar6 < uVar2))) {
                  *(uint *)(unaff_r7 + 0x28) = uVar5;
                  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
                  iVar4 = FUN_0c0712b4(unaff_r7 + 0x28);
                  uVar3 = FUN_0c0645e0(0x2c6d5b6e);
                  FUN_0c068350(unaff_r7 + 0x30,0x20,uVar3,*(undefined4 *)(iVar4 + 8));
                }
              }
              vibrate_custom_timer_cb();
              watch_sport_swim_outdoor();
            }
            iVar4 = *(int *)(unaff_r7 + 0x24);
            if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
              if (iVar4 == 0) goto LAB_0c2b6662;
            }
            else {
              if ((*(int *)(unaff_r7 + 0x1c) == 1) ||
                 (*(char *)(iVar4 + 0x11) == *(char *)(iVar4 + 0x12))) {
                check_support_language();
              }
              else {
                check_support_language();
              }
              check_support_language();
            }
            FUN_0c07bbb2(iVar4);
            goto LAB_0c2b6662;
          }
          bVar1 = false;
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        unaff_r9 = 0;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x18) << 5;
        *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) + unaff_r10 * 4 + 10;
      }
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x24);
    } while ((*(uint *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 4) &
             1 << (unaff_r9 & 0xff)) == 0);
  } while( true );
}


