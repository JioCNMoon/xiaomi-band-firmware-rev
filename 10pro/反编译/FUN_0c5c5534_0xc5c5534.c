// FUN_0c5c5534 @ 0xc5c5534  (thumb)

void FUN_0c5c5534(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_1a8 [404];
  
  cVar1 = *(char *)(param_1 + 8);
  if (cVar1 == '?') {
    iRam20120c58 = *(int *)(param_1 + 4);
    if ((cRam20120c51 != '\0') || (iRam20120c58 == 0)) {
      if (iRam201210f4 == 0) {
        return;
      }
      FUN_0c5c5870(0x20120c40,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      uVar3 = iRam20120c4c - iRam20120c48 & uRam20120c44;
      if (uVar3 < 400) {
        return;
      }
      if ((iRam201210f8 * -0x33333333 + 0x19999998U >> 1 | iRam201210f8 * -0x80000000) < 0x19999999)
      {
        FUN_0c130d20(7,0x2cbf1414);
        FUN_0c130d20(7,0x2cbf1450,uVar3);
      }
      iRam201210f8 = iRam201210f8 + 1;
      FUN_0c5c58b8(0x20120c40,auStack_1a8,400);
      piVar2 = (int *)FUN_0c5cd798();
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 0x44))(piVar2,auStack_1a8,400);
      return;
    }
    FUN_0c130d20(7,0x2cbf13f8,*(undefined4 *)(param_1 + 0xc));
  }
  else {
    if (cVar1 != '>') {
      if (cVar1 != '6') {
        return;
      }
      FUN_0c130d20(6,0x2cbf14d4);
      if (iRam20120c58 == 0) {
        return;
      }
      iRam20120c58 = *(int *)(param_1 + 4);
      if ((cRam20120c50 != '\0') && (iRam20120c58 != 0)) {
        uRam20120c5c = 0x24;
        FUN_0c9a8fc8(0x20120c54);
        iRam20120c58 = 0;
        cRam20120c50 = '\0';
      }
      cRam20120c51 = 0;
      uRam20121555 = 0;
      return;
    }
    FUN_0c130d20(7,0x2cbf148c,*(undefined4 *)(param_1 + 0xc));
    iRam201210f8 = 0;
    if (cRam20120c51 != '\0') {
      if (*(int *)(param_1 + 0xc) != 0) {
        iRam201210f8 = 0;
        return;
      }
      iRam20120c58 = *(undefined4 *)(param_1 + 4);
      uRam20120c5c = 0x25;
      FUN_0c9a8fc8();
      return;
    }
    iRam20120c58 = *(int *)(param_1 + 4);
    FUN_0c130d20(7,0x2cbf14b0,*(undefined4 *)(param_1 + 0xc));
  }
  if ((cRam20120c50 != '\0') && (iRam20120c58 != 0)) {
    uRam20120c5c = 0x24;
    FUN_0c9a8fc8(0x20120c54);
    iRam20120c58 = 0;
    cRam20120c50 = '\0';
  }
  return;
}


