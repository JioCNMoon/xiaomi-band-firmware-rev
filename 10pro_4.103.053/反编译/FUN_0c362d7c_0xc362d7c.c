// FUN_0c362d7c @ 0xc362d7c  (thumb)

int FUN_0c362d7c(code *param_1)

{
  int iVar1;
  
  if (cRam20102d54 != '\0') {
    (*param_1)(10,1);
    return 0;
  }
  iRam20102d58 = FUN_0c347e34(&UNK_0c3632d5);
  if (iRam20102d58 == 0) {
    iVar1 = 3;
  }
  else {
    iRam20102d5c = FUN_0c347e34(0xc362d65);
    if (iRam20102d5c == 0) {
      iVar1 = 3;
    }
    else {
      iVar1 = FUN_0c35ffa0();
      if (iVar1 == 0) {
        cRam20102d54 = 1;
        (*param_1)(10);
        return 0;
      }
    }
  }
  FUN_0c347e50(iRam20102d58);
  iRam20102d58 = 0;
  FUN_0c347e50(iRam20102d5c);
  iRam20102d5c = 0;
  (*param_1)(10,0);
  return iVar1;
}


