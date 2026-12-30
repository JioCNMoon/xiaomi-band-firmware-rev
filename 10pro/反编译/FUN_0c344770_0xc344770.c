// FUN_0c344770 @ 0xc344770  (thumb)

undefined4 FUN_0c344770(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_30;
  undefined1 auStack_2c [4];
  int iStack_28;
  
  iVar1 = FUN_0c110a98(0x2cb6b9e0,0x41);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb6b9fc);
    return 0;
  }
  auStack_2c[0] = 2;
  iStack_28 = param_1;
  FUN_0c1101a4(iVar1,0xe08,auStack_2c);
  FUN_0c0f9e48(iVar1);
  iVar1 = 0x32;
  if (param_1 == 0) {
    do {
      iStack_30 = param_1;
      iVar2 = FUN_0c110a98(0x2cb6b9e0,0x41);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb6ba74,0x2cb6b9e0);
        return 1;
      }
      FUN_0c1101a4(iVar2,0xe01,&iStack_30);
      FUN_0c0f9e48(iVar2);
      if (iStack_30 == 0) {
        return 1;
      }
      FUN_0c135d0c(1000);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else {
    do {
      while( true ) {
        iStack_30 = 0;
        iVar2 = FUN_0c110a98(0x2cb6b9e0,0x41);
        if (-1 < iVar2) break;
        FUN_0c130d20(3,0x2cb6ba74,0x2cb6b9e0);
        FUN_0c135d0c(1000);
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) goto LAB_0c34483c;
      }
      FUN_0c1101a4(iVar2,0xe01,&iStack_30);
      FUN_0c0f9e48(iVar2);
      if (iStack_30 == 4) {
        return 1;
      }
      FUN_0c135d0c(1000);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_0c34483c:
  FUN_0c130d20(3,0x2cb6ba9c);
  return 1;
}


