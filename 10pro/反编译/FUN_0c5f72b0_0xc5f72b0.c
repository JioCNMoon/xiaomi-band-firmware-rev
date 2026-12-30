// FUN_0c5f72b0 @ 0xc5f72b0  (thumb)

undefined4 FUN_0c5f72b0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c12bcd8();
  if (uVar1 < 4) {
    if (uVar1 == 0) {
      FUN_0c5ed29c(0x2cbffc64);
      if (iRam200de740 < 0) goto LAB_0c5f7350;
      FUN_0c229650();
      iRam200de740 = -1;
    }
    else if (uVar1 == 1) {
      FUN_0c5ed29c(0x2cbffc98);
      if (iRam200de744 < 0) goto LAB_0c5f7350;
      FUN_0c229650();
      iRam200de744 = -1;
    }
    else {
      if (uVar1 != 2) {
        FUN_0c5ed29c(0x2cbffca8);
        uVar5 = 0;
        iVar2 = 0;
        piVar4 = (int *)0x200de740;
        do {
          while (-1 < *piVar4) {
            iVar2 = iVar2 + 1;
            FUN_0c229650();
            uVar5 = 1;
            *piVar4 = -1;
            piVar4 = piVar4 + 1;
            if (iVar2 == 6) {
              return 1;
            }
          }
          iVar3 = iVar2 + 1;
          FUN_0c5ed29c(0x2cbffc78,iVar2);
          iVar2 = iVar3;
          piVar4 = piVar4 + 1;
        } while (iVar3 != 6);
        return uVar5;
      }
      FUN_0c5ed29c(0x2cbffc98);
      if (iRam200de748 < 0) {
LAB_0c5f7350:
        FUN_0c5ed29c(0x2cbffc78,uVar1);
        return 0;
      }
      FUN_0c229650();
      iRam200de748 = -1;
    }
  }
  else {
    FUN_0c5ed29c(0x2cbffc48);
  }
  return 1;
}


