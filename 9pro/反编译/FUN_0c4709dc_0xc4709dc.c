// FUN_0c4709dc @ 0xc4709dc  (thumb)

void FUN_0c4709dc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  int extraout_r1_00;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  int in_r3;
  undefined4 uVar10;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined8 uVar11;
  
  if (unaff_r4 < 0x7a) {
    iVar1 = FUN_0c3001e8();
    if (iVar1 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      *piVar2 = -iVar1;
    }
    return;
  }
  iVar1 = FUN_0c35c476();
  if (iVar1 == 0) {
    iVar1 = FUN_0c35c486();
    if (iVar1 == 0) {
      if (unaff_r8 == 0xffffffff) {
        uVar10 = 0x11;
        iVar1 = FUN_0c14ddac();
        if (iVar1 == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x1c);
          iVar3 = FUN_0c071170(iVar5 << 2);
          iVar4 = *(int *)(unaff_r7 + 0x18);
          *(int *)(unaff_r4 + 0x18) = iVar3;
          *(undefined1 *)(unaff_r4 + 4) = 7;
          *(int *)(unaff_r4 + 0xc) = iVar5;
          iVar1 = 0;
          if (iVar3 == 0) {
            FUN_0c35e5e0(3,0x2c70d56d,0x2c79a62c,0x23f,uVar10);
          }
          else {
            for (; iVar5 != iVar1; iVar1 = iVar1 + 1) {
              iVar3 = FUN_0c15047a();
              uVar10 = *(undefined4 *)(iVar4 + 4);
              uVar11 = FUN_0c35ce40();
              iVar7 = (int)((ulonglong)uVar11 >> 0x20);
              *(int *)(unaff_r7 + 0x14) = iVar1 << 2;
              if ((iVar7 == 6) || (iVar3 == 0)) {
                FUN_0c35baf8();
                FUN_0c35e5e0(3,0x2c79a666,0x2c79a62c,0x249,uVar10);
                *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + *(int *)(unaff_r7 + 0x14)) = 0;
              }
              else {
                *(int *)(unaff_r7 + 4) = iVar7;
                *(int *)(unaff_r7 + 0xc) = (int)uVar11;
                uVar10 = FUN_0c4916d8(0x20);
                *(undefined4 *)(unaff_r7 + 0x10) = uVar10;
                *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
                FUN_0c470a24();
                *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + *(int *)(unaff_r7 + 0x14)) =
                     *(undefined4 *)(unaff_r7 + 0x10);
                FUN_0c14c12c();
                FUN_0c35baf8();
              }
              iVar4 = iVar4 + 8;
            }
          }
        }
        else {
          FUN_0c35e5e0(2,0x2c79a636,0x2c79a62c,0x238,uVar10);
        }
        FUN_0c35ce78();
        goto LAB_0c470a6e;
      }
      uVar10 = 0x255;
      uVar8 = 0x2c79a62c;
      uVar6 = 0x2c79a693;
    }
    else {
      iVar3 = FUN_0c35cf5c();
      iVar1 = 0;
      if (iVar3 == 0) goto LAB_0c470a6e;
      do {
        FUN_0c35cfb4();
        if (extraout_r1 != -7) {
          FUN_0c35baf8();
          if (iVar3 != iVar1) {
            iVar1 = FUN_0c071170(iVar3 << 2);
            *(int *)(unaff_r4 + 0x18) = iVar1;
            *(undefined1 *)(unaff_r4 + 4) = 7;
            *(int *)(unaff_r4 + 0xc) = iVar3;
            if (iVar1 != 0) {
              iVar1 = 0;
              do {
                uVar11 = FUN_0c35cfb4();
                *(undefined8 *)(unaff_r7 + 0xc) = uVar11;
                uVar10 = FUN_0c4916d8(0x20);
                *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
                FUN_0c470a24();
                *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar1 * 4) =
                     *(undefined4 *)(unaff_r7 + 0x14);
                iVar1 = iVar1 + 1;
                FUN_0c35baf8();
              } while (iVar3 != iVar1);
              goto LAB_0c470a6e;
            }
            uVar10 = 0x229;
            uVar8 = 0x2c79a62c;
            goto LAB_0c470b52;
          }
          break;
        }
        iVar1 = iVar1 + 1;
        FUN_0c35baf8();
      } while (iVar3 != iVar1);
      FUN_0c36dd74();
      iVar1 = FUN_0c35c486();
      if (iVar1 == 0) {
        *(undefined1 *)(unaff_r4 + 4) = 0;
        goto LAB_0c470a6e;
      }
      iVar1 = FUN_0c35cf5c();
      *(int *)(unaff_r7 + 0x14) = iVar1;
      iVar1 = FUN_0c071170(iVar1 << 2);
      *(int *)(unaff_r4 + 0x18) = iVar1;
      if (iVar1 != 0) {
        for (iVar1 = 0; *(int *)(unaff_r7 + 0x14) != iVar1; iVar1 = iVar1 + 1) {
          iVar3 = iVar1;
          FUN_0c35cfb4();
          if (extraout_r1_00 == -7) {
            iVar4 = FUN_0c35c2f8();
            if (iVar4 != 0) {
              iVar5 = func_0x0c434888();
              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + 0x18);
              *(int *)(unaff_r7 + 0x10) = iVar5 + 1;
              uVar10 = FUN_0c071170(iVar5 + 1);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
              *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar1 * 4) = uVar10;
              iVar5 = *(int *)(*(int *)(unaff_r4 + 0x18) + iVar1 * 4);
              if (iVar5 == 0) {
                uVar10 = 0x1ee;
                goto LAB_0c470b50;
              }
              func_0x0c4349c0(iVar5,0,uVar6,*(int *)(unaff_r4 + 0x18),iVar3);
              FUN_0c0669b4(*(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar1 * 4),iVar4);
              FUN_0c14c12c();
            }
          }
          else {
            if (extraout_r1_00 == -1) {
              uVar10 = 0x2c79a5df;
            }
            else {
              uVar10 = 0x2c79a609;
            }
            FUN_0c35e5e0(3,uVar10);
          }
          FUN_0c35baf8();
        }
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r7 + 0x14);
        uVar9 = 6;
        goto LAB_0c470a92;
      }
      uVar10 = 0x1d0;
LAB_0c470b50:
      uVar8 = 0x2c79a5cb;
LAB_0c470b52:
      uVar6 = 0x2c70d56d;
    }
    FUN_0c35e5e0(3,uVar6,uVar8,uVar10);
  }
  else {
    FUN_0c36dd74();
    if (0xfffffff4 < unaff_r8) {
      in_r3 = *unaff_r6;
    }
    *(int **)(unaff_r4 + 0x18) = unaff_r6;
    *(uint *)(unaff_r4 + 0x1c) = unaff_r8;
    if (0xfffffff4 < unaff_r8) {
      *unaff_r6 = in_r3 + 1;
    }
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
    uVar9 = 8;
LAB_0c470a92:
    *(undefined1 *)(unaff_r4 + 4) = uVar9;
  }
LAB_0c470a6e:
  enqueue_event();
  return;
}


