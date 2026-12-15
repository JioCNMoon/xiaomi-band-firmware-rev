// FUN_0c933924 @ 0xc933924  (thumb)

int FUN_0c933924(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
LAB_0c93393c:
  do {
    while( true ) {
      uRam2011b058 = 0;
      iVar2 = FUN_0c933d30(1);
      if (iVar2 != 0) break;
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1894,in_r3);
    }
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1894,in_r3);
    iVar4 = 100;
    do {
      (*pcRam2011b06c)(0xa0);
      FUN_0c930ac8(10);
      iVar3 = FUN_0c93455c();
      if (iVar3 == 0x5f) {
        uRam2011b058 = 1;
        (*pcRam2011b06c)(10);
        iVar4 = (*pcRam2011b060)();
        if (iVar4 == 0xf5) {
          (*pcRam2011b06c)(0x50);
          iVar4 = (*pcRam2011b060)();
          if (iVar4 == 0xaf) {
            (*pcRam2011b06c)(5);
            iVar4 = (*pcRam2011b060)();
            if (iVar4 == 0xfa) {
              return iVar2;
            }
            FUN_0ca4ef40(3,0,0x2cce1910,iVar4);
            FUN_0c930ac8(2000);
          }
          else {
            FUN_0ca4ef40(3,0,0x2cce18e4,iVar4);
            FUN_0c930ac8(2000);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cce18b8,iVar4);
          FUN_0c930ac8(2000);
        }
        goto LAB_0c93393c;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    bVar1 = 5 < uVar5;
    uVar5 = uVar5 + 1;
    if (bVar1) {
      FUN_0ca4ef40(3,0,0x2cce18a8);
      return 0;
    }
  } while( true );
}


