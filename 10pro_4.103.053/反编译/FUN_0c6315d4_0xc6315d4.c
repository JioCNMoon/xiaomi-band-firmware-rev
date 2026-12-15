// FUN_0c6315d4 @ 0xc6315d4  (thumb)

void FUN_0c6315d4(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam20106704 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc8080);
  }
  else if (*(char *)(iRam20106704 + 0x9d) != '\0') {
    iRam20106700 = iRam20106700 + 1;
    if (iRam20106700 * -0x33333333 + 0x19999999U < 0x33333333) {
      iVar2 = FUN_0c633804();
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x68))();
      }
      iVar2 = *(int *)(iRam20106704 + 0xa0);
    }
    else {
      iVar2 = *(int *)(iRam20106704 + 0xa0);
    }
    if (-1 < iVar2) {
      *(int *)(iRam20106704 + 0xa0) = iVar2 + 1000;
      iVar2 = FUN_0c62edec();
      if (iVar2 != 4) {
        FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc803c);
        return;
      }
      if (iRam20106704 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc803c);
        return;
      }
      iVar2 = *(int *)(iRam20106704 + 0xa4);
      if (iVar2 == -1) {
        iVar2 = 0;
        uVar1 = *(undefined4 *)(iRam20106704 + 0x14);
      }
      else {
        if (*(int *)(iRam20106704 + 0xa0) < 0) {
          return;
        }
        if (iVar2 < 1) {
          return;
        }
        iVar2 = (int)(((float)(longlong)*(int *)(iRam20106704 + 0xa0) * 100.0) /
                     (float)(longlong)iVar2);
        if (99 < iVar2) {
          iVar2 = 100;
        }
        uVar1 = *(undefined4 *)(iRam20106704 + 0x14);
      }
      (*(code *)0x1c06ada9)(uVar1,iVar2);
      return;
    }
  }
  return;
}


