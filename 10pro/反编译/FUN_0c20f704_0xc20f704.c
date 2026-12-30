// FUN_0c20f704 @ 0xc20f704  (thumb)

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

undefined8 FUN_0c20f704(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int iVar4;
  byte unaff_r9;
  int iVar5;
  int unaff_r10;
  int iVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iStack00000000;
  
  *param_1 = unaff_r10;
  param_1[1] = unaff_r4;
  param_1[0x10] = 0;
  param_1[0x11] = 3;
  param_1[0x12] = 0;
  param_1[0x13] = 3;
  param_1[0x18] = 0;
  param_1[0x19] = 3;
  param_1[0x1a] = 0;
  param_1[0x1b] = 3;
  iVar6 = *(int *)(unaff_r6 + 0xe0);
  *(int **)(iVar6 + 4) = param_1 + 2;
  param_1[2] = iVar6;
  param_1[3] = unaff_r6 + 0xe0;
  iStack00000000 = unaff_r7[0x26];
  *(int **)(unaff_r6 + 0xe0) = param_1 + 2;
  iVar6 = FUN_0c1da474();
  if (iVar6 == 0) {
LAB_0c20f074:
    FUN_0c1ba660(unaff_r6,param_1);
  }
  else {
    iVar3 = unaff_r7[0x27];
    unaff_r7[0x16] = iVar6;
    *(int *)(iVar6 + 0x4c) = unaff_r10;
    *(int *)(iVar6 + 0x24) = unaff_r10;
    *(uint *)(iVar6 + 0x68) = (uint)(iVar3 << 0x19) >> 0x1f;
    unaff_r7[1] = 0;
    *(byte *)(iVar6 + 0x6e) = unaff_r9 | 1;
    *(undefined4 *)(iVar6 + 0x50) = 0;
    *(undefined4 *)(iVar6 + 0x54) = 0;
    *(undefined4 *)(iVar6 + 0x58) = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 1;
    *(undefined4 *)(iVar6 + 0x70) = 0x52;
    unaff_r7[0x17] = (uint)(param_1 != (int *)0x0);
    piVar1 = unaff_r7 + 6;
    *(int **)(iVar6 + 0x194) = param_1;
    unaff_r7[0x18] = (uint)(param_1 == (int *)0x0);
    FUN_0c1d1f64(piVar1);
    *(undefined4 *)(iVar6 + 0xf0) = *(undefined4 *)(iVar6 + 0xbc);
    iVar4 = unaff_r7[0x16];
    iVar3 = FUN_0c20305c(piVar1);
    if ((iVar3 != 0) || ((unaff_r7[10] == -0x7f && (iVar3 = FUN_0c20386c(piVar1), iVar3 != 0))))
    goto FUN_0c20f05c;
    if (*(uint *)(iVar4 + 0x24) < 2) {
      *(undefined4 *)(iVar4 + 0x28) = 1;
      if (unaff_r7[0x17] == 0) goto LAB_0c20f53c;
LAB_0c20efee:
      iVar3 = unaff_r7[10];
      if (iVar3 == -0x56) {
        iVar2 = unaff_r7[0x16];
        iVar3 = unaff_r7[7];
LAB_0c20f5b8:
        iVar4 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) != iVar3) {
          FUN_0c21a21c(iVar4,0xc0);
          unaff_r7[5] = unaff_r7[7];
          FUN_0c21a158(iVar4,unaff_r7 + 5,4);
          *(int *)(iVar2 + 0x11c) = unaff_r7[7];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar4,0x29);
      }
      else {
        do {
          iVar2 = unaff_r7[0x16];
          if (iVar3 == -0x3b) {
LAB_0c20f48e:
            iStack00000000 = unaff_r7[0xb];
            iVar3 = FUN_0c2076d4(piVar1,0,0,unaff_r7[0xc]);
            if (iVar3 != 0) goto FUN_0c20f05c;
LAB_0c20f02e:
            iVar3 = unaff_r7[10];
          }
          else {
            if (iVar3 == -0x7d) {
              if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar2, unaff_r7[0xf] == 0)) {
                unaff_r7[5] = unaff_r7[0x14];
                iVar3 = FUN_0c1b6560(unaff_r7 + 5,1);
                if (iVar3 == -0x3b) goto LAB_0c20f48e;
                iVar3 = unaff_r7[10];
                iVar2 = *unaff_r7;
                goto LAB_0c20effe;
              }
              goto LAB_0c20f050;
            }
LAB_0c20effe:
            if (iVar3 != -0x33) {
              if ((iVar3 == -0x31) && (*(int *)(iVar2 + 0x194) != 0)) {
                unaff_r7[5] = unaff_r7[0x14];
                iVar3 = FUN_0c1b6560(unaff_r7 + 5,0);
                if ((iVar3 == 0x28) || (iVar3 == 0x2e)) goto LAB_0c20f050;
                iVar3 = FUN_0c2055e0(piVar1);
              }
              else {
LAB_0c20f050:
                iVar3 = FUN_0c205a08(piVar1,7);
              }
              if (iVar3 == 0) goto LAB_0c20f02e;
              goto FUN_0c20f05c;
            }
            if (*(int *)(iVar2 + 0x194) == 0) goto LAB_0c20f050;
            iVar3 = FUN_0c20e904(piVar1);
            if (iVar3 != 0) goto FUN_0c20f05c;
            iVar3 = unaff_r7[10];
          }
joined_r0x0c20f598:
        } while (iVar3 != -0x56);
        iVar2 = unaff_r7[0x16];
        iVar3 = unaff_r7[7];
        if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
        iVar5 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) == iVar3) {
          *unaff_r7 = (int)(unaff_r7 + 5);
        }
        else {
          FUN_0c21a21c(iVar5,0xc0);
          unaff_r7[5] = unaff_r7[7];
          *unaff_r7 = (int)(unaff_r7 + 5);
          FUN_0c21a158(iVar5,unaff_r7 + 5,4);
          *(int *)(iVar2 + 0x11c) = unaff_r7[7];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar5,0x58);
        *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar4 + 0xa4);
        FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
        iVar3 = unaff_r7[0x16];
        iVar4 = iVar3 + 0x100;
        if (*(int *)(iVar3 + 0x11c) != unaff_r7[7]) {
          FUN_0c21a21c(iVar4,0xc0);
          unaff_r7[5] = unaff_r7[7];
          FUN_0c21a158(iVar4,*unaff_r7,4);
          *(int *)(iVar3 + 0x11c) = unaff_r7[7];
        }
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar4,0x28);
      }
      uVar8 = FUN_0c1eddc8(unaff_r6,iVar6);
      iVar6 = (int)(uVar8 >> 0x20);
      piVar1 = (int *)uVar8;
      if (iVar6 == 6) goto LAB_0c20f06e;
      if (param_1 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) goto LAB_0c20f080;
        iVar3 = iVar6 + 2;
        if (iVar3 == 0) {
          iStack00000000 = unaff_r7[1];
          uVar9 = FUN_0c1f7d38(unaff_r6,0,piVar1);
          iStack00000000 = unaff_r7[3];
          uVar9 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
          iVar6 = (int)((ulonglong)uVar9 >> 0x20);
          piVar1 = (int *)uVar9;
          goto LAB_0c20f080;
        }
        if (iVar6 != -3) {
          if ((0xfffffff4ffffffff < uVar8) &&
             (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar3,piVar1);
          }
          uVar9 = ActResBP(unaff_r6,0x2cb3cc34);
          iVar6 = (int)((ulonglong)uVar9 >> 0x20);
          piVar1 = (int *)uVar9;
          goto LAB_0c20f080;
        }
      }
      else {
        *(ulonglong *)(param_1 + 0x12) = uVar8;
        uVar9 = FUN_0c1d7cd4(unaff_r6,param_1);
        iVar3 = (int)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 < 0) goto LAB_0c20f074;
        *param_1 = *param_1 + 1;
        iVar6 = -3;
        piVar1 = param_1;
        if (unaff_r7[0x27] << 0x1a < 0) goto LAB_0c20f080;
      }
      FUN_0c1b8294(unaff_r6,iVar3,piVar1,0xfffffffd);
      iVar6 = FUN_0c1e4218(unaff_r6,piVar1);
      if ((-1 < iVar6) && (iVar6 = FUN_0c1e8d40(unaff_r6,piVar1), -1 < iVar6)) {
        uVar9 = FUN_0c1c4928(unaff_r6,piVar1);
        iVar6 = (int)((ulonglong)uVar9 >> 0x20);
        piVar1 = (int *)uVar9;
        if (iVar6 != 6) goto LAB_0c20f080;
      }
      iVar6 = *(int *)(unaff_r6 + 0xe4);
      iVar3 = *(int *)(iVar6 + 4);
      while (bVar7 = unaff_r6 + 0xe0 != iVar6, iVar4 = iVar6, iVar6 = iVar3, bVar7) {
        while (*(char *)(iVar4 + 0x4f) == '\0') {
          FUN_0c1ba660(unaff_r6,iVar4 + -8);
          bVar7 = iVar6 == unaff_r6 + 0xe0;
          iVar4 = iVar6;
          iVar6 = *(int *)(iVar6 + 4);
          if (bVar7) goto FUN_0c20f07c;
        }
        iVar3 = *(int *)(iVar6 + 4);
      }
    }
    else {
      *(uint *)(iVar4 + 0x28) = ~(uint)*(byte *)(iVar4 + 0x6e) & 1;
      if (unaff_r7[0x17] != 0) goto LAB_0c20efee;
LAB_0c20f53c:
      iVar3 = *(int *)(iVar4 + 0x7c);
      if (iVar3 < 0x10000) {
        iVar2 = iVar3 + 1;
        if (*(int *)(iVar4 + 0x78) < iVar2) {
          iStack00000000 = iVar2;
          iVar3 = FUN_0c1d05bc(unaff_r7[6],iVar4 + 0x74,0x10,iVar4 + 0x78);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar4 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar3 = *(int *)(iVar4 + 0x7c);
          iVar2 = iVar3 + 1;
        }
        *(int *)(iVar4 + 0x7c) = iVar2;
        iVar2 = *(int *)(iVar4 + 0x74);
        iVar5 = iVar2 + iVar3 * 0x10;
        *(undefined4 *)(iVar5 + 0xc) = 0;
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar5 + 8) = 0;
        *(undefined4 *)(iVar2 + iVar3 * 0x10) = 0x53;
        *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar3 = *(int *)(iVar4 + 0x7c) + -1;
        *(int *)(iVar4 + 0xa4) = iVar3;
        if (-1 < iVar3) {
          iVar3 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar4 + 0xa4) = 0xffffffff;
      }
FUN_0c20f05c:
      FUN_0c1b952c(unaff_r7 + 6,unaff_r7 + 10);
      FUN_0c1b8534(unaff_r6,iVar6);
LAB_0c20f06e:
      if (param_1 != (int *)0x0) goto LAB_0c20f074;
    }
  }
FUN_0c20f07c:
  iVar6 = 6;
  piVar1 = (int *)0x0;
LAB_0c20f080:
  return CONCAT44(iVar6,piVar1);
}


