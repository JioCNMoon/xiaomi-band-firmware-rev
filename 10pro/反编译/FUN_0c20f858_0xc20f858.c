// FUN_0c20f858 @ 0xc20f858  (thumb)

void FUN_0c20f858(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  bool bVar5;
  ulonglong uVar6;
  
  iVar2 = FUN_0c1d05bc(param_1,unaff_r8 + 0x74,0x10,unaff_r8 + 0x78);
  if (iVar2 == 0) {
    iVar4 = *(int *)(unaff_r8 + 0x7c);
    *(int *)(unaff_r8 + 0x7c) = iVar4 + 1;
    iVar2 = *(int *)(unaff_r8 + 0x74);
    iVar3 = iVar2 + iVar4 * 0x10;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar2 + iVar4 * 0x10) = 0x53;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
    iVar2 = *(int *)(unaff_r8 + 0x7c) + -1;
    *(int *)(unaff_r8 + 0xa4) = iVar2;
    if (iVar2 < 0) goto FUN_0c20f05c;
    iVar2 = unaff_r7[10];
    while (iVar2 != -0x56) {
      iVar3 = unaff_r7[0x16];
      if (iVar2 == -0x3b) {
LAB_0c20f48e:
        iVar2 = FUN_0c2076d4();
joined_r0x0c20f4a4:
        if (iVar2 != 0) goto FUN_0c20f05c;
        iVar2 = unaff_r7[10];
      }
      else {
        if (iVar2 == -0x7d) {
          if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar3, unaff_r7[0xf] == 0)) {
            unaff_r7[5] = unaff_r7[0x14];
            iVar2 = FUN_0c1b6560(unaff_r7 + 5,1);
            if (iVar2 == -0x3b) goto LAB_0c20f48e;
            iVar2 = unaff_r7[10];
            iVar3 = *unaff_r7;
            goto LAB_0c20effe;
          }
LAB_0c20f050:
          iVar2 = FUN_0c205a08();
          goto joined_r0x0c20f4a4;
        }
LAB_0c20effe:
        if (iVar2 != -0x33) {
          if ((iVar2 == -0x31) && (*(int *)(iVar3 + 0x194) != 0)) {
            unaff_r7[5] = unaff_r7[0x14];
            iVar2 = FUN_0c1b6560(unaff_r7 + 5,0);
            if ((iVar2 != 0x28) && (iVar2 != 0x2e)) {
              iVar2 = FUN_0c2055e0();
              goto joined_r0x0c20f4a4;
            }
          }
          goto LAB_0c20f050;
        }
        if (*(int *)(iVar3 + 0x194) == 0) goto LAB_0c20f050;
        iVar2 = FUN_0c20e904();
        if (iVar2 != 0) goto FUN_0c20f05c;
        iVar2 = unaff_r7[10];
      }
    }
    iVar2 = unaff_r7[0x16];
    if (unaff_r7[0x17] == 0) {
      iVar3 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) == unaff_r7[7]) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar3,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar3,unaff_r7 + 5,4);
        *(int *)(iVar2 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar3,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(unaff_r8 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar2 = unaff_r7[0x16];
      iVar3 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar3,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar3,*unaff_r7,4);
        *(int *)(iVar2 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar3,0x28);
    }
    else {
      iVar3 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar3,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar3,unaff_r7 + 5,4);
        *(int *)(iVar2 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar3,0x29);
    }
    uVar6 = FUN_0c1eddc8();
    iVar2 = (int)(uVar6 >> 0x20);
    piVar1 = (int *)uVar6;
    if (iVar2 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        if (iVar2 + 2 == 0) {
          FUN_0c1f7d38();
          FUN_0c1c48b8();
          return;
        }
        if (iVar2 != -3) {
          if ((0xfffffff4ffffffff < uVar6) &&
             (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar2 + 2,piVar1);
          }
          ActResBP();
          return;
        }
LAB_0c20f408:
        FUN_0c1b8294();
        iVar2 = FUN_0c1e4218();
        if (((-1 < iVar2) && (iVar2 = FUN_0c1e8d40(), -1 < iVar2)) &&
           (FUN_0c1c4928(), extraout_r1 != 6)) {
          return;
        }
        iVar2 = *(int *)(unaff_r6 + 0xe4);
        iVar3 = *(int *)(iVar2 + 4);
        do {
          bVar5 = unaff_r6 + 0xe0 == iVar2;
          iVar4 = iVar2;
          iVar2 = iVar3;
          if (bVar5) {
            return;
          }
          while (*(char *)(iVar4 + 0x4f) == '\0') {
            FUN_0c1ba660();
            bVar5 = iVar2 == unaff_r6 + 0xe0;
            iVar4 = iVar2;
            iVar2 = *(int *)(iVar2 + 4);
            if (bVar5) {
              return;
            }
          }
          iVar3 = *(int *)(iVar2 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar6;
      iVar2 = FUN_0c1d7cd4();
      if (-1 < iVar2) {
        *unaff_r9 = *unaff_r9 + 1;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        goto LAB_0c20f408;
      }
      goto LAB_0c20f074;
    }
  }
  else {
    *(undefined4 *)(unaff_r8 + 0xa4) = 0xffffffff;
FUN_0c20f05c:
    FUN_0c1b952c();
    FUN_0c1b8534();
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
LAB_0c20f074:
  FUN_0c1ba660();
  return;
}


