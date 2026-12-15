// FUN_0c8005bc @ 0xc8005bc  (thumb)

byte FUN_0c8005bc(int param_1)

{
  byte bVar1;
  int iVar2;
  
  if (iRam2011411c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea664);
  }
  else {
    iVar2 = **(int **)(param_1 + 0xc);
    if ((iVar2 == 0x1000005) || (iVar2 == 0x2000005)) {
      if ((*(int *)(iRam2011411c + 4) != 0) &&
         (iVar2 = func_0x0c596490(*(int *)(iRam2011411c + 4),1), iVar2 == 0)) {
        return 1;
      }
      if (*(int *)(iRam2011411c + 0x34) != 0) {
        bVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x34),1);
        return bVar1 ^ 1;
      }
    }
    else if ((iVar2 == 0x2000004) || (iVar2 == 0x1000004)) {
      if (((((*(int *)(iRam2011411c + 0x3c) == 0) ||
            (iVar2 = func_0x0c596490(*(int *)(iRam2011411c + 0x3c),1), iVar2 != 0)) &&
           ((*(int *)(iRam2011411c + 0x44) == 0 ||
            (iVar2 = func_0x0c596490(*(int *)(iRam2011411c + 0x44),1), iVar2 != 0)))) &&
          ((*(int *)(iRam2011411c + 0x48) == 0 ||
           (iVar2 = func_0x0c596490(*(int *)(iRam2011411c + 0x48),1), iVar2 != 0)))) &&
         ((*(int *)(iRam2011411c + 0xb0) == 0 ||
          (iVar2 = func_0x0c596490(*(int *)(iRam2011411c + 0xb0),1), iVar2 != 0)))) {
        FUN_0c8aba64();
      }
      return 1;
    }
  }
  return 0;
}


