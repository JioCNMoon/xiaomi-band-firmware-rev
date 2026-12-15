// FUN_0c6388a0 @ 0xc6388a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c6388a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = FUN_0c62edec();
  if (iVar2 != 9) {
    FUN_0ca4ef40(4,0,0x2cc51110,0x2cc4e0d8,0x2cdc8e94);
    return;
  }
  if (iRam2010674c == 0) {
    FUN_0ca4ef40(3,0,0x2cc51078,0x2cc4e0d8,0x2cdc8e38);
    return;
  }
  iVar2 = FUN_0c62edec();
  if (iVar2 != 9) {
    FUN_0ca4ef40(4,0,0x2cc51110,0x2cc4e0d8,0x2cdc8e38);
    return;
  }
  iVar2 = FUN_0c62ed84();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8e38);
  }
  else if (0 < *(int *)(iVar2 + 0x128)) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 + 0x130) == 0) {
        return;
      }
      iVar1 = func_0x0c597140(*(int *)(iVar2 + 0x130),
                              *(undefined4 *)(*(int *)(iVar2 + 300) + iVar4 * 4));
      if (iVar1 == 0) {
        iVar2 = *(int *)(*(int *)(iRam2010674c + 8) + iVar4 * 4);
        FUN_0ca4ef40(6,0,0x2cc51134,0x2cc4e0d8,0x2cdc8e38,iVar4);
        if (iVar2 == 0) {
          return;
        }
        iVar2 = FUN_0c5f7a38(iVar2);
        for (piVar3 = (int *)func_0x0c597308(*(undefined4 *)(iVar2 + 100)); piVar3 != (int *)0x0;
            piVar3 = (int *)func_0x0c597628(*(undefined4 *)(iVar2 + 100),piVar3)) {
          iVar4 = *piVar3;
          if (iVar4 != iVar2) {
            func_0x0c595f40(iVar4,1);
          }
          else {
            func_0x0c595f40(iVar2,0);
          }
          func_0x0c596678(*piVar3,iVar4 == iVar2);
          func_0x0c596a48(*piVar3,0x21,0);
        }
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x128));
  }
  return;
}


