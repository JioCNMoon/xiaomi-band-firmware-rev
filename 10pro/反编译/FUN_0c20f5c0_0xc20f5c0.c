// FUN_0c20f5c0 @ 0xc20f5c0  (thumb)

void FUN_0c20f5c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  bool bVar5;
  ulonglong uVar6;
  
  if (param_3 != param_4) {
    FUN_0c21a21c();
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x1c);
    FUN_0c21a158();
    *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x1c);
  }
  *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
  FUN_0c21a21c();
  uVar6 = FUN_0c1eddc8();
  iVar2 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar2 == 6) {
    if (unaff_r9 == (int *)0x0) {
      return;
    }
LAB_0c20f074:
    FUN_0c1ba660();
  }
  else {
    if (unaff_r9 == (int *)0x0) {
      if (*(int *)(unaff_r7 + 0x9c) << 0x1a < 0) {
        return;
      }
      if (iVar2 + 2 == 0) {
        FUN_0c1f7d38();
        FUN_0c1c48b8();
        return;
      }
      if (iVar2 != -3) {
        if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar2 + 2,piVar1);
        }
        ActResBP();
        return;
      }
    }
    else {
      *(ulonglong *)(unaff_r9 + 0x12) = uVar6;
      iVar2 = FUN_0c1d7cd4();
      if (iVar2 < 0) goto LAB_0c20f074;
      *unaff_r9 = *unaff_r9 + 1;
      if (*(int *)(unaff_r7 + 0x9c) << 0x1a < 0) {
        return;
      }
    }
    FUN_0c1b8294();
    iVar2 = FUN_0c1e4218();
    if (((iVar2 < 0) || (iVar2 = FUN_0c1e8d40(), iVar2 < 0)) || (FUN_0c1c4928(), extraout_r1 == 6))
    {
      iVar2 = *(int *)(unaff_r6 + 0xe4);
      iVar4 = *(int *)(iVar2 + 4);
      while (bVar5 = unaff_r6 + 0xe0 != iVar2, iVar3 = iVar2, iVar2 = iVar4, bVar5) {
        while (*(char *)(iVar3 + 0x4f) != '\0') {
          bVar5 = iVar2 == unaff_r6 + 0xe0;
          iVar3 = iVar2;
          iVar2 = *(int *)(iVar2 + 4);
          if (bVar5) {
            return;
          }
        }
        FUN_0c1ba660();
        iVar4 = *(int *)(iVar2 + 4);
      }
    }
  }
  return;
}


