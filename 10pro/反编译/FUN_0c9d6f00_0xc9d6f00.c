// FUN_0c9d6f00 @ 0xc9d6f00  (thumb)

void FUN_0c9d6f00(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 == 2) {
    FUN_0c9b39e0(0x2cb96930);
    return;
  }
  iVar1 = FUN_0c9dcfc8();
  if ((iVar1 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1d) < 0)) {
    if ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1f) < 0) {
      FUN_0c130d20(6,0x2ccb4bdc,0x2cb96930,0x2cdbf60c,*param_1);
      return;
    }
    cVar2 = *(char *)(param_1 + 9);
    if (cVar2 == '\0') {
      cVar2 = '\x10';
      *(undefined1 *)(param_1 + 9) = 0x10;
    }
    circlularInOut(0x2cb96930,cVar2);
    FUN_0c130d20(6,0x2ccb4c0c,0x2cb96930,0x2cdbf60c,*param_1);
  }
  else {
    FUN_0c130d20(6,0x2ccb4bc0,0x2cb96930,0x2cdbf60c);
  }
  return;
}


