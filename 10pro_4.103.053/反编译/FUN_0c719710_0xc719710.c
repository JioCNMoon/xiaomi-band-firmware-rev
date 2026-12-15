// FUN_0c719710 @ 0xc719710  (thumb)

int FUN_0c719710(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7df70,0x2cc87ddc,0x2cdd6e8c);
  }
  else {
    iVar2 = iRam2010b864;
    if (iRam2010b864 == 0) {
      FUN_0ca4ef40(4,0,0x2cc7df8c,0x2cc87ddc,0x2cdd6e8c);
    }
    else {
      do {
        iVar1 = func_0x0c597140(param_1,iVar2);
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + 0xd0);
      } while (iVar2 != 0);
    }
  }
  return 0;
}


