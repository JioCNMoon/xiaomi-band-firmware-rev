// FUN_0c20f368 @ 0xc20f368  (thumb)

void FUN_0c20f368(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int extraout_r1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar3;
  int *unaff_r9;
  int iVar4;
  char in_ZR;
  bool bVar5;
  ulonglong uVar6;
  
  if (in_ZR == '\0') {
    iVar4 = unaff_r5 + 0x100;
    if (*(int *)(unaff_r5 + 0x11c) != param_4) {
      FUN_0c21a21c(iVar4,0xc0);
      unaff_r7[5] = unaff_r7[7];
      FUN_0c21a158(iVar4,unaff_r7 + 5,4);
      *(undefined4 *)(unaff_r5 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
    FUN_0c21a21c(iVar4,0x29);
  }
  else {
    iVar4 = unaff_r5 + 0x100;
    if (param_2 == param_4) {
      *unaff_r7 = unaff_r7 + 5;
    }
    else {
      FUN_0c21a21c(iVar4,0xc0);
      unaff_r7[5] = unaff_r7[7];
      *unaff_r7 = unaff_r7 + 5;
      FUN_0c21a158(iVar4,unaff_r7 + 5,4);
      *(undefined4 *)(unaff_r5 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
    FUN_0c21a21c(iVar4,0x58);
    *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(unaff_r8 + 0xa4);
    FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
    iVar4 = unaff_r7[0x16];
    iVar3 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != unaff_r7[7]) {
      FUN_0c21a21c(iVar3,0xc0);
      unaff_r7[5] = unaff_r7[7];
      FUN_0c21a158(iVar3,*unaff_r7,4);
      *(undefined4 *)(iVar4 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
    FUN_0c21a21c(iVar3,0x28);
  }
  uVar6 = FUN_0c1eddc8();
  iVar4 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar4 == 6) {
    if (unaff_r9 == (int *)0x0) {
      return;
    }
LAB_0c20f074:
    FUN_0c1ba660();
  }
  else {
    if (unaff_r9 == (int *)0x0) {
      if ((int)(unaff_r7[0x27] << 0x1a) < 0) {
        return;
      }
      if (iVar4 + 2 == 0) {
        FUN_0c1f7d38();
        FUN_0c1c48b8();
        return;
      }
      if (iVar4 != -3) {
        if ((0xfffffff4ffffffff < uVar6) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar4 + 2,piVar1);
        }
        ActResBP();
        return;
      }
    }
    else {
      *(ulonglong *)(unaff_r9 + 0x12) = uVar6;
      iVar4 = FUN_0c1d7cd4();
      if (iVar4 < 0) goto LAB_0c20f074;
      *unaff_r9 = *unaff_r9 + 1;
      if ((int)(unaff_r7[0x27] << 0x1a) < 0) {
        return;
      }
    }
    FUN_0c1b8294();
    iVar4 = FUN_0c1e4218();
    if (((iVar4 < 0) || (iVar4 = FUN_0c1e8d40(), iVar4 < 0)) || (FUN_0c1c4928(), extraout_r1 == 6))
    {
      iVar4 = *(int *)(unaff_r6 + 0xe4);
      iVar3 = *(int *)(iVar4 + 4);
      while (bVar5 = unaff_r6 + 0xe0 != iVar4, iVar2 = iVar4, iVar4 = iVar3, bVar5) {
        while (*(char *)(iVar2 + 0x4f) != '\0') {
          bVar5 = iVar4 == unaff_r6 + 0xe0;
          iVar2 = iVar4;
          iVar4 = *(int *)(iVar4 + 4);
          if (bVar5) {
            return;
          }
        }
        FUN_0c1ba660();
        iVar3 = *(int *)(iVar4 + 4);
      }
    }
  }
  return;
}


