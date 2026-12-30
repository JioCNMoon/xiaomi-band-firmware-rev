// FUN_0c418970 @ 0xc418970  (thumb)

int FUN_0c418970(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = thumbColor();
  iVar2 = totalAngle();
  do {
    if (iVar1 == iVar2) {
      return 0;
    }
    iVar3 = FUN_0c34f874(iVar1);
    if (iVar3 != 0) {
      transitionTimingFunction(iVar1);
      FUN_0c34f43c();
      iVar4 = func_0x0c434c78();
      if (iVar4 == 0) {
        return iVar3;
      }
    }
    iVar1 = iVar1 + 0x10;
  } while( true );
}


