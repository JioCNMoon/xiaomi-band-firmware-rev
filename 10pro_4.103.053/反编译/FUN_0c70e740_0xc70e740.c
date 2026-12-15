// FUN_0c70e740 @ 0xc70e740  (thumb)

void FUN_0c70e740(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [100];
  int iStack_34;
  
  func_0x0c595e00(0x2010a1d0,0,0xa4);
  uRam2010a26c = 0x2010a26c;
  piRam2010a270 = (int *)0x2010a26c;
  iVar2 = FUN_0c914678(0x2cc7a474,0x2cc7a4a0,auStack_9c,4);
  if (iVar2 == 4) {
    iVar2 = 0;
LAB_0c70e780:
    do {
      func_0x0c596e18(0x2010a1d4,0,0x6e);
      FUN_0ca46938(0x2010a1d4,0x6e,0x2cc2fad0,0x2cc7a458,iVar2);
      iVar3 = FUN_0c9141f0(0x2cc7a474,0x2010a1d4);
      if ((iVar3 == 0x70) &&
         (iVar4 = FUN_0c914678(0x2cc7a474,0x2010a1d4,auStack_98,0x70), iVar3 = iStack_34,
         iVar4 == 0x70)) {
        iVar4 = func_0x0c596660();
        if (iVar4 != 0) {
          func_0x0c595e00(iVar4,0,0x70);
          func_0x0c596958(iVar4,auStack_98,0x70);
          if (iVar3 < 10) {
            *(undefined4 *)(iVar3 * 4 + 0x2010a244) = 0xaa;
          }
          iVar2 = iVar2 + 1;
          *(int *)(iVar4 + 100) = iVar3;
          piVar1 = piRam2010a270;
          piVar5 = (int *)(iVar4 + 0x68);
          *(undefined4 *)(iVar4 + 0x68) = 0x2010a26c;
          *(int **)(iVar4 + 0x6c) = piVar1;
          *piRam2010a270 = (int)piVar5;
          iRam2010a1d0 = iRam2010a1d0 + 1;
          piRam2010a270 = piVar5;
          if (iVar2 == 10) break;
          goto LAB_0c70e780;
        }
        FUN_0ca4ef40(3,0,0x2cc7a4dc,0x2cc7a4c0,0x2cdd5e78);
        FUN_0ca4ef40(3,0,0x2cc7a6bc,0x2cc7a4c0,0x2cdd5ddc);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 10);
  }
  FUN_0ca4ef40(6,0,0x2cc7a68c,0x2cc7b4b4,0x2cdd5e0c,iRam2010a1d0);
  if (iRam2010a1d0 != 0) {
    return;
  }
  FUN_0c54c618(0x2cc7a1b4,1);
  iRam2010a1d0 = FUN_0c70e610();
  return;
}


