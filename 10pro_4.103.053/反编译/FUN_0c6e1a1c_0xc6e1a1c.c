// FUN_0c6e1a1c @ 0xc6e1a1c  (thumb)

void FUN_0c6e1a1c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [28];
  
  iVar4 = 0;
  iVar1 = FUN_0c6e17cc();
  if (iVar1 == 0) {
LAB_0c6e1b46:
    iVar1 = func_0x0c596e18(iRam2010988c,0,0x3de0);
    *(undefined4 *)(iVar1 + 0x3de0) = 0;
    iVar1 = FUN_0c9141f0(0x2cc7350c,0x2cc73504);
    if ((iVar1 - 1U < 0x3f) &&
       (iVar2 = FUN_0c914678(0x2cc7350c,0x2cc73504,iRam2010988c + 0x3de4,iVar1),
       iVar4 = iRam2010988c, iVar1 == iVar2)) {
      *(undefined1 *)(iVar1 + iRam2010988c + 0x3de4) = 0;
      *(undefined1 *)(iVar4 + 0x3e24) = 1;
      return;
    }
    iVar1 = iRam2010988c;
    *(undefined1 *)(iRam2010988c + 0x3de4) = 0;
    *(undefined1 *)(iVar1 + 0x3e24) = 0;
    return;
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cc734f4);
  if (iVar2 == 0) {
    FUN_0c1feff0(iVar1);
    goto LAB_0c6e1b46;
  }
  iVar5 = *(int *)(iVar2 + 0x18);
  iVar2 = iVar5;
  if (0x1d < iVar5) {
    iVar2 = 0x1e;
  }
  if (0 < iVar5) {
    iVar6 = 0;
    do {
      while( true ) {
        FUN_0ca46938(auStack_40,0x18,0x2cc73530,iVar6);
        iVar3 = FUN_0c1ff808(iVar1,auStack_40);
        if (iVar3 != 0) break;
        iVar6 = iVar6 + 1;
        func_0x0c596e18(iRam2010988c + iVar4,0,0x210);
        iVar4 = iVar4 + 0x210;
        if (iVar2 <= iVar6) goto LAB_0c6e1ab4;
      }
      iVar6 = iVar6 + 1;
      FUN_0c6e1844(iVar3,iRam2010988c + iVar4);
      iVar4 = iVar4 + 0x210;
    } while (iVar6 < iVar2);
LAB_0c6e1ab4:
    if (0x1d < iVar5) goto LAB_0c6e1aba;
  }
  func_0x0c596e18(iRam2010988c + iVar2 * 0x210,0,(0x1e - iVar2) * 0x210);
LAB_0c6e1aba:
  *(int *)(iRam2010988c + 0x3de0) = iVar2;
  FUN_0c1feff0(iVar1);
  iVar1 = FUN_0c9141f0(0x2cc7350c,0x2cc73504);
  if ((iVar1 - 1U < 0x3f) &&
     (iVar2 = FUN_0c914678(0x2cc7350c,0x2cc73504,iRam2010988c + 0x3de4,iVar1), iVar4 = iRam2010988c,
     iVar1 == iVar2)) {
    *(undefined1 *)(iVar1 + iRam2010988c + 0x3de4) = 0;
    *(undefined1 *)(iVar4 + 0x3e24) = 1;
    return;
  }
  iVar1 = iRam2010988c;
  *(undefined1 *)(iRam2010988c + 0x3de4) = 0;
  *(undefined1 *)(iVar1 + 0x3e24) = 0;
  return;
}


