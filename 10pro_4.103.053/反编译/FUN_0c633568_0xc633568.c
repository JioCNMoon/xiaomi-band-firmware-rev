// FUN_0c633568 @ 0xc633568  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c633568(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  uVar4 = *unaff_r7;
  uVar6 = unaff_r7[1];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = uVar6;
  unaff_r7[-1] = uVar4;
  if (iRam2010674c == 0) {
    unaff_r7[-4] = 0x2cdc8e38;
    FUN_0ca4ef40(3,0,0x2cc51078,0x2cc4e0d8);
    return;
  }
  iVar1 = FUN_0c62edec();
  if (iVar1 != 9) {
    unaff_r7[-4] = 0x2cdc8e38;
    FUN_0ca4ef40(4,0,0x2cc51110,0x2cc4e0d8);
    return;
  }
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    unaff_r7[-4] = 0x2cdc8e38;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
  }
  else if (0 < *(int *)(iVar1 + 0x128)) {
    iVar5 = 0;
    do {
      if (*(int *)(iVar1 + 0x130) == 0) {
        return;
      }
      iVar2 = func_0x0c597140(*(int *)(iVar1 + 0x130),
                              *(undefined4 *)(*(int *)(iVar1 + 300) + iVar5 * 4));
      if (iVar2 == 0) {
        iVar1 = *(int *)(*(int *)(iRam2010674c + 8) + iVar5 * 4);
        unaff_r7[-3] = iVar5;
        unaff_r7[-4] = 0x2cdc8e38;
        FUN_0ca4ef40(6,0,0x2cc51134,0x2cc4e0d8);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = FUN_0c5f7a38(iVar1);
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[2] = unaff_r7[2];
        unaff_r7[1] = *unaff_r7;
        *unaff_r7 = unaff_r7[-1];
        for (piVar3 = (int *)func_0x0c597308(*(undefined4 *)(iVar1 + 100)); piVar3 != (int *)0x0;
            piVar3 = (int *)func_0x0c597628(*(undefined4 *)(iVar1 + 100),piVar3)) {
          iVar5 = *piVar3;
          if (iVar5 != iVar1) {
            func_0x0c595f40(iVar5,1);
          }
          else {
            func_0x0c595f40(iVar1,0);
          }
          func_0x0c596678(*piVar3,iVar5 == iVar1);
          func_0x0c596a48(*piVar3,0x21,0);
        }
        return;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar1 + 0x128));
  }
  return;
}


