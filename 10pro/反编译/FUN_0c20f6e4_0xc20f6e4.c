// FUN_0c20f6e4 @ 0xc20f6e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c20f0b4) */
/* WARNING: Removing unreachable block (ram,0x0c20f0d0) */
/* WARNING: Removing unreachable block (ram,0x0c20f0e0) */
/* WARNING: Removing unreachable block (ram,0x0c20f5d8) */
/* WARNING: Removing unreachable block (ram,0x0c20f5e0) */
/* WARNING: Removing unreachable block (ram,0x0c20f5e8) */
/* WARNING: Removing unreachable block (ram,0x0c20f5fa) */
/* WARNING: Removing unreachable block (ram,0x0c20f65e) */
/* WARNING: Removing unreachable block (ram,0x0c20f66e) */
/* WARNING: Removing unreachable block (ram,0x0c20f674) */
/* WARNING: Removing unreachable block (ram,0x0c20f67a) */
/* WARNING: Removing unreachable block (ram,0x0c20f0ec) */
/* WARNING: Removing unreachable block (ram,0x0c20f0f2) */
/* WARNING: Removing unreachable block (ram,0x0c20f0f6) */
/* WARNING: Removing unreachable block (ram,0x0c20f10a) */
/* WARNING: Removing unreachable block (ram,0x0c20f170) */
/* WARNING: Removing unreachable block (ram,0x0c20f17e) */
/* WARNING: Removing unreachable block (ram,0x0c20f180) */
/* WARNING: Removing unreachable block (ram,0x0c20f186) */
/* WARNING: Removing unreachable block (ram,0x0c20f18a) */
/* WARNING: Removing unreachable block (ram,0x0c20f192) */
/* WARNING: Removing unreachable block (ram,0x0c20f194) */
/* WARNING: Removing unreachable block (ram,0x0c20f196) */
/* WARNING: Removing unreachable block (ram,0x0c20f19c) */
/* WARNING: Removing unreachable block (ram,0x0c20f68e) */
/* WARNING: Removing unreachable block (ram,0x0c20f69a) */
/* WARNING: Removing unreachable block (ram,0x0c20f1c6) */
/* WARNING: Removing unreachable block (ram,0x0c20f1e6) */
/* WARNING: Removing unreachable block (ram,0x0c20f1ec) */
/* WARNING: Removing unreachable block (ram,0x0c20f1f4) */
/* WARNING: Removing unreachable block (ram,0x0c20f206) */
/* WARNING: Removing unreachable block (ram,0x0c20f20e) */
/* WARNING: Removing unreachable block (ram,0x0c20f272) */
/* WARNING: Removing unreachable block (ram,0x0c20f286) */
/* WARNING: Removing unreachable block (ram,0x0c20f28a) */
/* WARNING: Removing unreachable block (ram,0x0c20f290) */
/* WARNING: Removing unreachable block (ram,0x0c20f1f2) */
/* WARNING: Removing unreachable block (ram,0x0c20f780) */
/* WARNING: Removing unreachable block (ram,0x0c20f788) */
/* WARNING: Removing unreachable block (ram,0x0c20f7b8) */
/* WARNING: Removing unreachable block (ram,0x0c20f7cc) */
/* WARNING: Removing unreachable block (ram,0x0c20f7a0) */
/* WARNING: Removing unreachable block (ram,0x0c20f7a4) */
/* WARNING: Removing unreachable block (ram,0x0c20f7a8) */
/* WARNING: Removing unreachable block (ram,0x0c20f7da) */
/* WARNING: Removing unreachable block (ram,0x0c20f83e) */
/* WARNING: Removing unreachable block (ram,0x0c20f84c) */
/* WARNING: Removing unreachable block (ram,0x0c20f7b2) */
/* WARNING: Removing unreachable block (ram,0x0c20f852) */
/* WARNING: Removing unreachable block (ram,0x0c20f292) */
/* WARNING: Removing unreachable block (ram,0x0c20f298) */
/* WARNING: Removing unreachable block (ram,0x0c20f29a) */
/* WARNING: Removing unreachable block (ram,0x0c20f29e) */
/* WARNING: Removing unreachable block (ram,0x0c20f680) */
/* WARNING: Removing unreachable block (ram,0x0c20f68c) */
/* WARNING: Removing unreachable block (ram,0x0c20f31e) */
/* WARNING: Removing unreachable block (ram,0x0c20f33a) */
/* WARNING: Removing unreachable block (ram,0x0c20f8bc) */
/* WARNING: Removing unreachable block (ram,0x0c20f94e) */
/* WARNING: Removing unreachable block (ram,0x0c20f984) */
/* WARNING: Removing unreachable block (ram,0x0c20f966) */
/* WARNING: Removing unreachable block (ram,0x0c20f8c8) */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c20f6e4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int *unaff_r7;
  int iVar6;
  byte unaff_r9;
  int iVar7;
  int unaff_r10;
  bool bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    return 0x600000000;
  }
  iVar2 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))(*(undefined4 **)(unaff_r6 + 0x10) + 4,0x70);
  if (iVar2 == 0) {
    FUN_0c1cfe3c();
    if (param_1 < 0xd4) {
      return 0x600000000;
    }
    FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10),param_1);
    return 0x600000000;
  }
  piVar3 = (int *)func_0x0c4c8980(iVar2,0,0x70);
  *piVar3 = unaff_r10;
  piVar3[1] = param_1;
  piVar3[0x10] = 0;
  piVar3[0x11] = 3;
  piVar3[0x12] = 0;
  piVar3[0x13] = 3;
  piVar3[0x18] = 0;
  piVar3[0x19] = 3;
  piVar3[0x1a] = 0;
  piVar3[0x1b] = 3;
  iVar2 = *(int *)(unaff_r6 + 0xe0);
  *(int **)(iVar2 + 4) = piVar3 + 2;
  piVar3[2] = iVar2;
  piVar3[3] = unaff_r6 + 0xe0;
  *(int **)(unaff_r6 + 0xe0) = piVar3 + 2;
  iVar2 = FUN_0c1da474();
  if (iVar2 == 0) goto LAB_0c20f074;
  iVar5 = unaff_r7[0x27];
  unaff_r7[0x16] = iVar2;
  *(int *)(iVar2 + 0x4c) = unaff_r10;
  *(int *)(iVar2 + 0x24) = unaff_r10;
  *(uint *)(iVar2 + 0x68) = (uint)(iVar5 << 0x19) >> 0x1f;
  unaff_r7[1] = 0;
  *(byte *)(iVar2 + 0x6e) = unaff_r9 | 1;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 1;
  *(undefined4 *)(iVar2 + 0x70) = 0x52;
  unaff_r7[0x17] = (uint)(piVar3 != (int *)0x0);
  piVar1 = unaff_r7 + 6;
  *(int **)(iVar2 + 0x194) = piVar3;
  unaff_r7[0x18] = (uint)(piVar3 == (int *)0x0);
  FUN_0c1d1f64(piVar1);
  *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(iVar2 + 0xbc);
  iVar6 = unaff_r7[0x16];
  iVar5 = FUN_0c20305c(piVar1);
  if ((iVar5 == 0) && ((unaff_r7[10] != -0x7f || (iVar5 = FUN_0c20386c(piVar1), iVar5 == 0)))) {
    if (*(uint *)(iVar6 + 0x24) < 2) {
      *(undefined4 *)(iVar6 + 0x28) = 1;
      iVar5 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar6 + 0x28) = ~(uint)*(byte *)(iVar6 + 0x6e) & 1;
      iVar5 = unaff_r7[0x17];
    }
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar6 + 0x7c);
      if (iVar5 < 0x10000) {
        iVar4 = iVar5 + 1;
        if (*(int *)(iVar6 + 0x78) < iVar4) {
          iVar5 = FUN_0c1d05bc(unaff_r7[6],iVar6 + 0x74,0x10,iVar6 + 0x78);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar6 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar5 = *(int *)(iVar6 + 0x7c);
          iVar4 = iVar5 + 1;
        }
        *(int *)(iVar6 + 0x7c) = iVar4;
        iVar4 = *(int *)(iVar6 + 0x74);
        iVar7 = iVar4 + iVar5 * 0x10;
        *(undefined4 *)(iVar7 + 0xc) = 0;
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar4 + iVar5 * 0x10) = 0x53;
        *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar5 = *(int *)(iVar6 + 0x7c) + -1;
        *(int *)(iVar6 + 0xa4) = iVar5;
        if (-1 < iVar5) {
          iVar5 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar6 + 0xa4) = 0xffffffff;
      }
      goto FUN_0c20f05c;
    }
    iVar5 = unaff_r7[10];
    if (iVar5 == -0x56) {
      iVar4 = unaff_r7[0x16];
      iVar5 = unaff_r7[7];
LAB_0c20f5b8:
      iVar6 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != iVar5) {
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar6,unaff_r7 + 5,4);
        *(int *)(iVar4 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar6,0x29);
    }
    else {
      do {
        iVar4 = unaff_r7[0x16];
        if (iVar5 == -0x3b) {
LAB_0c20f48e:
          iVar5 = FUN_0c2076d4(piVar1,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar5 != 0) goto FUN_0c20f05c;
          iVar5 = unaff_r7[10];
        }
        else {
          if (iVar5 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar4, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar5 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar5 == -0x3b) goto LAB_0c20f48e;
              iVar5 = unaff_r7[10];
              iVar4 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar5 = FUN_0c205a08(piVar1,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar5 != -0x33) {
            if ((iVar5 == -0x31) && (*(int *)(iVar4 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar5 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar5 != 0x28) && (iVar5 != 0x2e)) {
                iVar5 = FUN_0c2055e0(piVar1);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar4 + 0x194) == 0) goto LAB_0c20f050;
          iVar5 = FUN_0c20e904(piVar1);
          if (iVar5 != 0) goto FUN_0c20f05c;
          iVar5 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar5 != -0x56);
      iVar4 = unaff_r7[0x16];
      iVar5 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar7 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) == iVar5) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar7,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar7,unaff_r7 + 5,4);
        *(int *)(iVar4 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar7,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar6 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar5 = unaff_r7[0x16];
      iVar6 = iVar5 + 0x100;
      if (*(int *)(iVar5 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar6,*unaff_r7,4);
        *(int *)(iVar5 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
      FUN_0c21a21c(iVar6,0x28);
    }
    uVar9 = FUN_0c1eddc8(unaff_r6,iVar2);
    iVar2 = (int)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if (iVar2 != 6) {
      if (piVar3 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return uVar9;
        }
        iVar5 = iVar2 + 2;
        if (iVar5 == 0) {
          uVar10 = FUN_0c1f7d38(unaff_r6,0,piVar1);
          uVar9 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          return uVar9;
        }
        if (iVar2 != -3) {
          if ((0xfffffff4ffffffff < uVar9) &&
             (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar5,piVar1);
          }
          uVar9 = ActResBP(unaff_r6,0x2cb3cc34);
          return uVar9;
        }
LAB_0c20f408:
        FUN_0c1b8294(unaff_r6,iVar5,piVar1,0xfffffffd);
        iVar2 = FUN_0c1e4218(unaff_r6,piVar1);
        if (((-1 < iVar2) && (iVar2 = FUN_0c1e8d40(unaff_r6,piVar1), -1 < iVar2)) &&
           (uVar9 = FUN_0c1c4928(unaff_r6,piVar1), (int)(uVar9 >> 0x20) != 6)) {
          return uVar9;
        }
        iVar2 = *(int *)(unaff_r6 + 0xe4);
        iVar5 = *(int *)(iVar2 + 4);
        do {
          bVar8 = unaff_r6 + 0xe0 == iVar2;
          iVar6 = iVar2;
          iVar2 = iVar5;
          if (bVar8) {
            return 0x600000000;
          }
          while (*(char *)(iVar6 + 0x4f) == '\0') {
            FUN_0c1ba660(unaff_r6,iVar6 + -8);
            bVar8 = iVar2 == unaff_r6 + 0xe0;
            iVar6 = iVar2;
            iVar2 = *(int *)(iVar2 + 4);
            if (bVar8) {
              return 0x600000000;
            }
          }
          iVar5 = *(int *)(iVar2 + 4);
        } while( true );
      }
      *(ulonglong *)(piVar3 + 0x12) = uVar9;
      uVar10 = FUN_0c1d7cd4(unaff_r6,piVar3);
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      if (-1 < (int)uVar10) {
        *piVar3 = *piVar3 + 1;
        piVar1 = piVar3;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return CONCAT44(0xfffffffd,piVar3);
        }
        goto LAB_0c20f408;
      }
      goto LAB_0c20f074;
    }
  }
  else {
FUN_0c20f05c:
    FUN_0c1b952c(unaff_r7 + 6,unaff_r7 + 10);
    FUN_0c1b8534(unaff_r6,iVar2);
  }
  if (piVar3 == (int *)0x0) {
    return 0x600000000;
  }
LAB_0c20f074:
  FUN_0c1ba660(unaff_r6,piVar3);
  return 0x600000000;
}


