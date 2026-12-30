// FUN_0c20f388 @ 0xc20f388  (thumb)

void FUN_0c20f388(void)

{
  int *piVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar4;
  int *unaff_r9;
  bool bVar5;
  ulonglong uVar6;
  
  FUN_0c21a21c();
  *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(unaff_r8 + 0xa4);
  FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
  iVar3 = unaff_r7[0x16];
  iVar4 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != unaff_r7[7]) {
    FUN_0c21a21c(iVar4,0xc0);
    unaff_r7[5] = unaff_r7[7];
    FUN_0c21a158(iVar4,*unaff_r7,4);
    *(undefined4 *)(iVar3 + 0x11c) = unaff_r7[7];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar4,0x28);
  uVar6 = FUN_0c1eddc8();
  iVar3 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar3 == 6) {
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
      if (iVar3 + 2 == 0) {
        FUN_0c1f7d38();
        FUN_0c1c48b8();
        return;
      }
      if (iVar3 != -3) {
        if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar3 + 2,piVar1);
        }
        ActResBP();
        return;
      }
    }
    else {
      *(ulonglong *)(unaff_r9 + 0x12) = uVar6;
      iVar3 = FUN_0c1d7cd4();
      if (iVar3 < 0) goto LAB_0c20f074;
      *unaff_r9 = *unaff_r9 + 1;
      if ((int)(unaff_r7[0x27] << 0x1a) < 0) {
        return;
      }
    }
    FUN_0c1b8294();
    iVar3 = FUN_0c1e4218();
    if (((iVar3 < 0) || (iVar3 = FUN_0c1e8d40(), iVar3 < 0)) || (FUN_0c1c4928(), extraout_r1 == 6))
    {
      iVar3 = *(int *)(unaff_r6 + 0xe4);
      iVar4 = *(int *)(iVar3 + 4);
      while (bVar5 = unaff_r6 + 0xe0 != iVar3, iVar2 = iVar3, iVar3 = iVar4, bVar5) {
        while (*(char *)(iVar2 + 0x4f) != '\0') {
          bVar5 = iVar3 == unaff_r6 + 0xe0;
          iVar2 = iVar3;
          iVar3 = *(int *)(iVar3 + 4);
          if (bVar5) {
            return;
          }
        }
        FUN_0c1ba660();
        iVar4 = *(int *)(iVar3 + 4);
      }
    }
  }
  return;
}


