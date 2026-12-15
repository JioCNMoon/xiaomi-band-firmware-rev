// FUN_0c77c460 @ 0xc77c460  (thumb)

undefined4 FUN_0c77c460(int param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc90818,0x2cca1904,0x2cddd4f0);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0xc);
    if (uVar1 < 0x9a) {
      if (uRam2010e6b8 == uVar1) {
        iVar4 = 0;
      }
      else if (uRam2010e6ec == uVar1) {
        iVar4 = 1;
      }
      else if (uRam2010e720 == uVar1) {
        iVar4 = 2;
      }
      else if (uRam2010e754 == uVar1) {
        iVar4 = 3;
      }
      else if (uRam2010e788 == uVar1) {
        iVar4 = 4;
      }
      else {
        if (uRam2010e7bc != uVar1) {
          return 0xfffffffd;
        }
        iVar4 = 5;
      }
      iVar5 = iVar4 * 0x34 + 0x2010e6bc;
      iVar3 = func_0x0c597308(iVar5);
      while( true ) {
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc90848,0x2cca1904,0x2cddd3e0,uVar1);
          return 0xfffffffc;
        }
        if (param_1 == iVar3) break;
        iVar3 = func_0x0c597628(iVar5,iVar3);
      }
      cVar2 = *(char *)(iVar4 * 0x34 + 0x2010e6dd);
      if (cVar2 == '\0') {
        func_0x0c597188(iVar5,iVar3);
        func_0x0c596b38(iVar3);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc90878,0x2cca1904,0x2cddd3e0,cVar2,*(undefined4 *)(iVar3 + 4));
        *(undefined1 *)(iVar3 + 0xe) = 1;
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      if (iRam2010e814 == 0) {
        FUN_0ca4ef40(4,0,0x2cc908ac,0x2cca1904,0x2cddd420);
      }
      else {
        iRam2010e814 = iRam2010e814 + -1;
      }
      return 0;
    }
    FUN_0ca4ef40(4,0,0x2cc90838,0x2cca1904,0x2cddd3e0,uVar1);
  }
  return 0xffffffff;
}


