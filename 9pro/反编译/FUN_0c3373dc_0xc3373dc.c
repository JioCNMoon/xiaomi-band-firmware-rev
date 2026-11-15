//  @ 0xc3373dc  (thumb)

void FUN_0c3373dc(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 auStack_58 [4];
  byte abStack_48 [6];
  undefined1 uStack_42;
  undefined1 uStack_41;
  
  iVar1 = FUN_0c330edc(param_3[3]);
  uVar9 = (uint)param_3[1];
  uVar14 = *param_3 - uVar9 & 0xff;
  if ((uVar14 == 0) || (iVar1 == 0)) goto LAB_0c33748a;
  uVar11 = (uint)*(byte *)((int)param_3 + uVar9 + 4);
  iVar15 = (int)param_3 + uVar9 + 4;
  iVar13 = iVar15 + 1;
  if ((uVar11 - 6 & 0xff) < 5) {
    iVar12 = *(int *)(iVar1 + 4);
    if (((iVar12 == 0) || (-1 < *(int *)(iVar1 + 0x20) << 0x16)) ||
       ((-1 < *(int *)(iVar1 + 0x20) << 0x1f && (*(char *)(iVar1 + 0x26) != -0x11))))
    goto LAB_0c33748a;
    iVar2 = FUN_0c33181a(iVar1);
    switch(uVar11) {
    case 6:
      if ((uVar14 == 0x11) && (-1 < *(int *)(iVar1 + 0x20) << 0x1b)) {
        func_0x0c4349f0(iVar2 + 4,iVar13,0x10);
        *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | 8;
      }
      bVar8 = *(byte *)(iVar12 + 0x5f) | 1;
      break;
    case 7:
      if ((uVar14 == 0xb) && (-1 < *(int *)(iVar1 + 0x20) << 0x1b)) {
        func_0x0c4349f0(iVar2 + 0x14,iVar13,2);
        func_0x0c4349f0(iVar2 + 0x16,iVar15 + 3,8);
      }
      bVar8 = *(byte *)(iVar12 + 0x5f) | 2;
      break;
    case 8:
      if ((uVar14 == 0x11) && (iVar15 = func_0x0c42872c(iVar13,0x10), iVar15 == 0)) {
        func_0x0c4349f0(iVar2 + 0x1e,iVar13,0x10);
        *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | 0x80;
      }
      bVar8 = *(byte *)(iVar12 + 0x5f) | 4;
      break;
    case 9:
      if (uVar14 == 8) {
        func_0x0c4349f0(abStack_48,iVar15 + 2,6);
        uStack_42 = *(undefined1 *)(iVar15 + 1);
        uStack_41 = *(undefined1 *)(*(int *)(iVar1 + 0xc) + 0x47);
        func_0x0c3155fa(*(int *)(iVar1 + 0xc),abStack_48,4);
        if ((*(char *)(iVar15 + 1) == '\0') &&
           ((int)((uint)(*(byte *)(iVar12 + 0x16) & *(byte *)(iVar12 + 0x1c) &
                         *(byte *)(iVar12 + 0x15) & *(byte *)(iVar12 + 0x1d)) << 0x1c) < 0)) {
          setCharArr(*(undefined4 *)(iVar1 + 0xc),iVar2 + 4,
                     *(byte *)(iVar12 + 0x13) & *(byte *)(iVar12 + 0x1a));
        }
      }
      bVar8 = *(byte *)(iVar12 + 0x5f) | 8;
      break;
    default:
      if (uVar14 == 0x11) {
        func_0x0c4349f0(iVar2 + 0x2e,iVar13,0x10);
        *(byte *)(iVar12 + 0x5f) = *(byte *)(iVar12 + 0x5f) | 0x10;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | 0x20;
      }
      goto LAB_0c33747e;
    }
    *(byte *)(iVar12 + 0x5f) = bVar8;
LAB_0c33747e:
    iVar1 = FUN_0c330f34(iVar1);
    if (iVar1 != 0) {
      FUN_0c334fb4();
    }
    goto LAB_0c33748a;
  }
  if (uVar11 == 0xb) {
    abStack_48[0] = (byte)(*param_3 - uVar9);
    if (uVar14 == 2) {
      if ((*(uint *)(iVar1 + 0x20) & 0xc0) == 0x40) {
        if ((*(char *)(iVar1 + 0x26) == '\x02') || (*(char *)(iVar1 + 0x26) == -0x11)) {
LAB_0c3375c6:
          abStack_48[0] = 0;
        }
        else {
          iVar13 = FUN_0c332148(iVar1,abStack_48,*(undefined1 *)(iVar15 + 1));
          if (iVar13 == 0) {
            if (abStack_48[0] == 0xee) goto LAB_0c3375c6;
          }
          else {
            FUN_0c332644();
          }
        }
      }
      else {
        abStack_48[0] = 7;
      }
    }
    else {
      abStack_48[0] = 10;
    }
LAB_0c3375de:
    uVar14 = (uint)abStack_48[0];
LAB_0c337638:
    if (uVar14 == 0) goto LAB_0c33748a;
    goto LAB_0c33785a;
  }
  if (uVar11 == 0xe) {
    if (uVar14 == 2) {
      uVar14 = 0;
    }
    else {
      uVar14 = 10;
    }
    if ((*(int *)(iVar1 + 0x20) << 0x1a < 0) && (*(byte *)(iVar15 + 2) < 5)) {
      iVar13 = func_0x0c071170(9);
      func_0x0c4349c0(iVar13,0,9);
      func_0x0c30f108(*(undefined4 *)(iVar1 + 0xc),iVar13);
      *(undefined1 *)(iVar13 + 8) = *(undefined1 *)(iVar15 + 2);
      FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),7,iVar13);
    }
    goto LAB_0c337638;
  }
  if (uVar11 == 5) {
    if (uVar14 == 2) {
      uVar3 = FUN_0c330f34();
      FUN_0c332270(uVar3,*(undefined1 *)(iVar15 + 1));
    }
    goto LAB_0c33748a;
  }
  if (*(byte *)(iVar1 + 0x26) != uVar11) {
    uVar14 = 8;
    goto LAB_0c33785a;
  }
  switch(uVar11) {
  case 1:
    iVar13 = FUN_0c330f34();
    if (iVar13 == 0) {
      iVar13 = FUN_0c332148(iVar1,abStack_48,*(undefined1 *)(iVar15 + 3));
      if (iVar13 == 0) {
        if (abStack_48[0] == 0xee) {
          abStack_48[0] = 0;
        }
        goto LAB_0c3375de;
      }
    }
    else {
      abStack_48[0] = 0;
    }
    FUN_0c3317f8(iVar1);
    iVar15 = FUN_0c331ea4(iVar13,iVar15,uVar14);
    abStack_48[0] = (byte)iVar15;
    if (iVar15 == 0) {
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x84000;
      offsetX(iVar13);
      FUN_0c336e90(iVar13);
    }
    goto LAB_0c3375de;
  case 2:
    iVar13 = FUN_0c330f34();
    if ((iVar13 != 0) && (uVar14 = FUN_0c331ea4(iVar13,iVar15,uVar14), uVar14 == 0)) {
      FUN_0c336e90(iVar13);
      goto LAB_0c33748a;
    }
    break;
  case 3:
    if (uVar14 == 0x11) {
      iVar15 = *(int *)(iVar1 + 4);
      func_0x0c4349f0(iVar15 + 0x4e,iVar13,0x10);
      uVar14 = *(uint *)(iVar1 + 0x20);
      if (-1 < (int)(uVar14 << 0x19)) {
        if ((int)(uVar14 << 0x13) < 0) {
          if ((int)(uVar14 << 0x1b) < 0) {
            FUN_0c33491c(iVar1,iVar15);
            *(undefined1 *)(iVar1 + 0x26) = 4;
          }
          else {
            FUN_0c331aea(iVar1);
          }
        }
        else {
          *(uint *)(iVar1 + 0x20) = uVar14 | 0x2000;
        }
        goto LAB_0c33748a;
      }
      uVar3 = 4;
code_r0x0c337708:
      FUN_0c331abe(iVar1,uVar3);
      goto LAB_0c33748a;
    }
    goto code_r0x0c3378f0;
  case 4:
    if (uVar14 != 0x11) goto code_r0x0c3378f0;
    iVar15 = *(int *)(iVar1 + 4);
    iVar12 = iVar15 + 0x2e;
    func_0x0c4349f0(iVar12,iVar13,0x10);
    uVar14 = uVar11;
    if ((*(uint *)(iVar1 + 0x20) & 0x10) != 0) {
      if (*(char *)(iVar15 + 0x60) == -0x7e) {
        FUN_0c3348ce(iVar15,abStack_48,1,iVar12);
        iVar13 = func_0x0c06674e(abStack_48,iVar15 + 0x4e,0x10);
        if (iVar13 != 0) break;
        if ((*(uint *)(iVar1 + 0x20) & 0x40) == 0) {
          FUN_0c331abe(iVar1);
        }
        if (*(byte *)(iVar15 + 0x61) < 0x14) {
          *(byte *)(iVar15 + 0x61) = *(byte *)(iVar15 + 0x61) + 1;
          *(undefined1 *)(iVar1 + 0x26) = 3;
          if (*(int *)(iVar1 + 0x20) << 0x19 < 0) {
            FUN_0c33491c(iVar1,iVar15);
          }
          goto LAB_0c33748a;
        }
      }
      else {
        uVar9 = *(uint *)(iVar1 + 0x20) & 0x40;
        if (*(char *)(iVar15 + 0x60) != -0x7d) {
          if (uVar9 == 0) {
            FUN_0c331abe(iVar1);
          }
          else {
            FUN_0c334870(abStack_48,iVar15 + 0xc2,iVar15 + 0x82,iVar12,iVar15);
            iVar13 = func_0x0c06674e(abStack_48,iVar15 + 0x4e,0x10);
            if (iVar13 != 0) break;
          }
          FUN_0c337194(iVar1,iVar15);
          goto LAB_0c33748a;
        }
        if (uVar9 == 0) {
          FUN_0c331abe(iVar1);
        }
      }
code_r0x0c33782c:
      FUN_0c33707c(iVar1,iVar15);
      goto LAB_0c33748a;
    }
    func_0x0c4349f0(iVar13,iVar15 + 0x4e,0x10);
    FUN_0c334562(iVar1,1);
    iVar13 = func_0x0c06674e(iVar13,iVar15 + 0x4e,0x10);
    if (iVar13 == 0) {
      if (*(int *)(iVar1 + 0x20) << 0x19 < 0) {
        uVar3 = func_0x0c46a05c(*(undefined4 *)(iVar1 + 4),1);
        FUN_0c3320e4(iVar1,0,0,uVar3,0x10);
        func_0x0c070790(uVar3);
        goto LAB_0c33748a;
      }
      uVar3 = 0xee;
      goto code_r0x0c337708;
    }
    break;
  default:
    uVar14 = 7;
    break;
  case 0xc:
    puVar10 = (undefined4 *)0x2c6f8154;
    iVar15 = *(int *)(iVar1 + 4);
    puVar7 = auStack_58;
    do {
      uVar3 = *puVar10;
      uVar5 = puVar10[1];
      puVar10 = puVar10 + 2;
      *puVar7 = uVar3;
      puVar7[1] = uVar5;
      puVar7 = puVar7 + 2;
    } while (puVar10 != (undefined4 *)0x2c6f8164);
    if (uVar14 == 0x41) {
      FUN_0c33448c();
      func_0x0c4349f0(iRam200d5360,iVar13,0x40);
      func_0x0c4349c0(iRam200d5428,0,0x40);
      func_0x0c4349f0(iRam200d5428,iRam200d5360,0x20);
      func_0x0c4349c0(iRam200d5428 + 0x40,0);
      func_0x0c4349f0(iRam200d5428 + 0x40,iRam200d5360 + 0x20);
      iVar12 = iRam200d5428;
      iVar2 = FUN_0c32af8a(iRam200d5428,0);
      if ((iVar2 != 0) || (iVar2 = FUN_0c32af8a(iVar12 + 0x40,0), iVar2 != 0)) {
        iVar2 = iRam200d5360;
        iVar6 = iRam200d5360 + 0x100;
        FUN_0c32af40(iVar6);
        iVar4 = FUN_0c32af60(iVar12,iVar6);
        if (iVar4 == -1) {
          iVar4 = FUN_0c32af60(iVar12 + 0x40,iVar6);
          if (iVar4 == -1) {
            FUN_0c32bafc(iVar2 + 0x40,iVar12);
            __append(iRam200d5360 + 0x40,iRam200d5360 + 0x40,iVar12);
            func_0x0c4349f0(iRam200d5360 + 0x80,iVar12,0x40);
            FUN_0c32af1e(iRam200d5360 + 0x80);
            iVar6 = iRam200d5360 + 0x80;
            iVar4 = iRam200d5360 + 0x100;
            iVar2 = FUN_0c32af60(iVar6);
            if (iVar2 != -1) {
              FUN_0c32afe6(iVar6,iVar4);
            }
            FUN_0c32afac(iRam200d5360 + 0x80,iVar12);
            iVar6 = iRam200d5360 + 0x80;
            iVar4 = iRam200d5360 + 0x100;
            iVar2 = FUN_0c32af60(iVar6);
            if (iVar2 != -1) {
              FUN_0c32afe6(iVar6,iVar4);
            }
            iVar2 = iRam200d5360;
            iVar6 = iRam200d5360 + 0x40;
            iVar4 = FUN_0c32af60(iVar6,iRam200d5360 + 0x80);
            if (iVar4 == -1) {
              FUN_0c32afac(iVar6,iVar2 + 0x100);
            }
            FUN_0c32afe6(iRam200d5360 + 0x40,iRam200d5360 + 0x80);
            iVar2 = iRam200d5360;
            *(undefined4 *)(iRam200d5360 + 0xc0) = 0x27d2604b;
            *(undefined4 *)(iVar2 + 0xc4) = 0x3bce3c3e;
            *(undefined4 *)(iVar2 + 200) = 0xcc53b0f6;
            *(undefined4 *)(iVar2 + 0xcc) = 0x651d06b0;
            *(undefined4 *)(iVar2 + 0xd0) = 0x769886bc;
            *(undefined4 *)(iVar2 + 0xd4) = 0xb3ebbd55;
            *(undefined4 *)(iVar2 + 0xd8) = 0xaa3a93e7;
            *(undefined4 *)(iVar2 + 0xdc) = 0x5ac635d8;
            *(undefined4 *)(iVar2 + 0xe0) = 0;
            FUN_0c32afac(iVar2 + 0x40,iVar2 + 0xc0);
            iVar6 = iRam200d5360 + 0x40;
            iVar4 = iRam200d5360 + 0x100;
            iVar2 = FUN_0c32af60(iVar6);
            if (iVar2 != -1) {
              FUN_0c32afe6(iVar6,iVar4);
            }
            FUN_0c32bafc(iRam200d5360 + 0x80,iVar12 + 0x40);
            iVar12 = FUN_0c32af60(iRam200d5360 + 0x80,iRam200d5360 + 0x40);
            FUN_0c3344bc();
            if ((iVar12 == 0) && (iVar12 = func_0x0c06674e(iVar13,iVar15 + 0x82,0x20), iVar12 != 0))
            {
              func_0x0c4349f0(iVar15 + 0xc2,iVar13,0x40);
              FUN_0c33448c();
              stopPullUpRefresh(iRam200d5360,0);
              stopPullUpRefresh(iRam200d5360 + 0x40,0);
              stopPullUpRefresh(iRam200d5360 + 0x80,0);
              func_0x0c4349f0(iRam200d5360,iVar15 + 0x72,0x10);
              func_0x0c4349f0(iRam200d5360 + 0x40,iVar13);
              iVar13 = iRam200d5360;
              func_0x0c4349c0(iRam200d5364,0,0x40);
              func_0x0c4349f0(iRam200d5364,iVar13 + 0x40,0x20);
              func_0x0c4349c0(iRam200d5364 + 0x40,0);
              func_0x0c4349f0(iRam200d5364 + 0x40,iVar13 + 0x60,0x20);
              stopPullUpRefresh(iRam200d5364 + 0x80,1);
              FUN_0c32c7e8(iRam200d5364 + 0xc0,iVar13);
              iVar12 = iRam200d5364 + 0xc0;
              FUN_0c32c6a0(iRam200d5360 + 0xc0,iRam200d5364 + 0x140);
              iVar13 = iVar13 + 0x80;
              FUN_0c32bafc(iVar13,iRam200d5360 + 0xc0);
              __append(iVar13,iVar13,iVar12);
              func_0x0c4349f0(abStack_48,iRam200d5360 + 0x80,0x20);
              FUN_0c3344bc();
              FUN_0c3346cc(auStack_58,abStack_48,0x20,iVar15 + 0x62,0);
              if (-1 < *(int *)(iVar1 + 0x20) << 0x19) {
                FUN_0c331b20(iVar1,iVar15);
              }
              *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x800;
              *(undefined1 *)(iVar1 + 0x26) = 3;
              FUN_0c334988(iVar1,iVar15);
              goto LAB_0c33748a;
            }
            goto code_r0x0c3378f0;
          }
        }
      }
      FUN_0c3344bc();
    }
code_r0x0c3378f0:
    uVar14 = 10;
    break;
  case 0xd:
    iVar15 = *(int *)(iVar1 + 4);
    if (uVar14 != 0x11) goto code_r0x0c3378f0;
    FUN_0c334b14(iVar1,abStack_48,0);
    FUN_0c334b58(auStack_58,abStack_48,iVar15 + 0x2e,iVar15 + 0x1e,iVar15,
                 ((*(int *)(iVar1 + 0x20) << 0x19) >> 0x1f) * -7 + 0x11 + iVar15,
                 *(int *)(iVar1 + 0xc) + 0x40,iVar1 + 0x10);
    iVar13 = func_0x0c06674e(auStack_58,iVar13,0x10);
    if (iVar13 == 0) {
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10000;
      goto code_r0x0c33782c;
    }
    uVar14 = 0xb;
  }
LAB_0c33785a:
  FUN_0c332530(iVar1,uVar14);
LAB_0c33748a:
  func_0x0c070790(param_3);
  return;
}


