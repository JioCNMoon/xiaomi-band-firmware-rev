// FUN_0c983bd4 @ 0xc983bd4  (thumb)

uint FUN_0c983bd4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_12;
  undefined1 auStack_11 [5];
  
  if (cRam2013e92e == '\0') {
    iVar1 = FUN_0c9d6e3c();
    if (iVar1 == 0) {
      iVar1 = FUN_0c9849c0();
      if (iVar1 != 0) {
        uVar2 = FUN_0c9851d8(param_1);
        return uVar2;
      }
    }
    else {
      uVar2 = FUN_0c9d6e50(param_1);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
  iVar1 = FUN_0c9849c0();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c9850b4(param_1,&bStack_12,auStack_11);
  return bStack_12 ^ 1;
}


