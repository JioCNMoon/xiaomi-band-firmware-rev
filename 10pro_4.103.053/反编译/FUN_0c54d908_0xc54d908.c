// FUN_0c54d908 @ 0xc54d908  (thumb)

int FUN_0c54d908(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_2b4 [4];
  undefined1 auStack_2b0 [4];
  undefined1 auStack_2ac [256];
  char acStack_1ac [392];
  
  FUN_0ca4ecfc(auStack_2ac,param_1,0x100);
  iVar1 = FUN_0ca4ebcc(auStack_2ac,0x2cbf3948,auStack_2b4);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar6 = 0x15;
    while ((iVar2 = FUN_0ca53f70(iVar1,0), iVar2 < 0 && (iVar6 = iVar6 + -1, iVar6 != 0))) {
      FUN_0ca545cc(1000);
    }
    iVar1 = FUN_0ca46f2c(iVar1,0x2cd21a40);
    if (iVar1 != 0) {
      while (iVar6 = FUN_0ca475c8(acStack_1ac,0x181,iVar1), iVar6 != 0) {
        iVar6 = FUN_0ca4ea34(acStack_1ac,0x2cc2eb14);
        if ((acStack_1ac[iVar6] != '\0') && (acStack_1ac[iVar6] != '#')) {
          iVar6 = FUN_0ca4ebcc(acStack_1ac,0x2cbe8ba0,auStack_2b0);
          iVar2 = FUN_0ca4ebcc(0,0x2cd03408,auStack_2b0);
          if ((iVar6 != 0) && (iVar2 != 0)) {
            iVar3 = func_0x0c5975d8(iVar6);
            iVar4 = func_0x0c5975d8(iVar2);
            iVar5 = FUN_0ca4eea8(iVar6,0x2cc1811c,8);
            if ((iVar5 != 0) ||
               (iVar5 = FUN_0c33adb4(uRam20104018,iVar6,iVar3 + 1,iVar2,iVar4 + 1,0), iVar5 == 0)) {
              iVar5 = FUN_0c54d380(iVar6,iVar3 + 1,iVar2,iVar4 + 1,param_2);
            }
            if (iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
              FUN_0ca47014(iVar1);
              return iVar5;
            }
          }
        }
      }
      FUN_0ca47014(iVar1);
    }
    iVar1 = FUN_0ca4ebcc(0,0x2cbf3948,auStack_2b4);
  } while( true );
}


