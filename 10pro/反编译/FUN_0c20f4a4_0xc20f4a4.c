// FUN_0c20f4a4 @ 0xc20f4a4  (thumb)

void FUN_0c20f4a4(void)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  char in_ZR;
  ulonglong uVar5;
  
code_r0x0c20f4a4:
  if (in_ZR == '\0') {
FUN_0c20f05c:
    FUN_0c1b952c();
    FUN_0c1b8534();
LAB_0c20f06e:
    if (unaff_r9 != (int *)0x0) {
LAB_0c20f074:
      FUN_0c1ba660();
    }
    return;
  }
LAB_0c20f02e:
  iVar4 = unaff_r7[10];
  if (iVar4 != -0x56) {
    do {
      iVar3 = unaff_r7[0x16];
      if (iVar4 == -0x3b) {
LAB_0c20f48e:
        iVar4 = FUN_0c2076d4();
        in_ZR = iVar4 == 0;
        goto code_r0x0c20f4a4;
      }
      if (iVar4 == -0x7d) {
        if ((unaff_r7[0xe] != 0x87) || (*unaff_r7 = iVar3, unaff_r7[0xf] != 0)) goto LAB_0c20f050;
        unaff_r7[5] = unaff_r7[0x14];
        iVar4 = FUN_0c1b6560(unaff_r7 + 5,1);
        if (iVar4 == -0x3b) goto LAB_0c20f48e;
        iVar4 = unaff_r7[10];
        iVar3 = *unaff_r7;
      }
      if (iVar4 != -0x33) goto code_r0x0c20f006;
      if (*(int *)(iVar3 + 0x194) == 0) goto LAB_0c20f050;
      iVar4 = FUN_0c20e904();
      if (iVar4 != 0) goto FUN_0c20f05c;
      iVar4 = unaff_r7[10];
      if (iVar4 == -0x56) break;
    } while( true );
  }
  iVar4 = unaff_r7[0x16];
  if (unaff_r7[0x17] == 0) {
    iVar3 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) == unaff_r7[7]) {
      *unaff_r7 = (int)(unaff_r7 + 5);
    }
    else {
      FUN_0c21a21c(iVar3,0xc0);
      unaff_r7[5] = unaff_r7[7];
      *unaff_r7 = (int)(unaff_r7 + 5);
      FUN_0c21a158(iVar3,unaff_r7 + 5,4);
      *(int *)(iVar4 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar3,0x58);
    *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(unaff_r8 + 0xa4);
    FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
    iVar4 = unaff_r7[0x16];
    iVar3 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != unaff_r7[7]) {
      FUN_0c21a21c(iVar3,0xc0);
      unaff_r7[5] = unaff_r7[7];
      FUN_0c21a158(iVar3,*unaff_r7,4);
      *(int *)(iVar4 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar3,0x28);
  }
  else {
    iVar3 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != unaff_r7[7]) {
      FUN_0c21a21c(iVar3,0xc0);
      unaff_r7[5] = unaff_r7[7];
      FUN_0c21a158(iVar3,unaff_r7 + 5,4);
      *(int *)(iVar4 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar3,0x29);
  }
  uVar5 = FUN_0c1eddc8();
  iVar4 = (int)(uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  if (iVar4 == 6) goto LAB_0c20f06e;
  if (unaff_r9 == (int *)0x0) {
    if (unaff_r7[0x27] << 0x1a < 0) {
      return;
    }
    if (iVar4 + 2 == 0) {
      FUN_0c1f7d38();
      FUN_0c1c48b8();
      return;
    }
    if (iVar4 != -3) {
      if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar4 + 2,piVar2);
      }
      ActResBP();
      return;
    }
  }
  else {
    *(ulonglong *)(unaff_r9 + 0x12) = uVar5;
    iVar4 = FUN_0c1d7cd4();
    if (iVar4 < 0) goto LAB_0c20f074;
    *unaff_r9 = *unaff_r9 + 1;
    if (unaff_r7[0x27] << 0x1a < 0) {
      return;
    }
  }
  FUN_0c1b8294();
  iVar4 = FUN_0c1e4218();
  if (((-1 < iVar4) && (iVar4 = FUN_0c1e8d40(), -1 < iVar4)) && (FUN_0c1c4928(), extraout_r1 != 6))
  {
    return;
  }
  iVar3 = *(int *)(*(int *)(unaff_r6 + 0xe4) + 4);
  iVar4 = *(int *)(unaff_r6 + 0xe4);
  while (iVar1 = iVar3, unaff_r6 + 0xe0 != iVar4) {
    if (*(char *)(iVar4 + 0x4f) == '\0') {
      FUN_0c1ba660();
      iVar3 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    }
    else {
      iVar3 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    }
  }
  return;
code_r0x0c20f006:
  if ((iVar4 == -0x31) && (*(int *)(iVar3 + 0x194) != 0)) {
    unaff_r7[5] = unaff_r7[0x14];
    iVar4 = FUN_0c1b6560(unaff_r7 + 5,0);
    if ((iVar4 != 0x28) && (iVar4 != 0x2e)) {
      iVar4 = FUN_0c2055e0();
      goto joined_r0x0c20f02c;
    }
  }
LAB_0c20f050:
  iVar4 = FUN_0c205a08();
joined_r0x0c20f02c:
  if (iVar4 != 0) goto FUN_0c20f05c;
  goto LAB_0c20f02e;
}


