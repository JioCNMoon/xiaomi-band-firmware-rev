// FUN_0c48f748 @ 0xc48f748  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48f748(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8310();
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 1) {
    uRam20111da0 = 1;
    iVar1 = func_0x0c4c8938(uVar2,1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c9aeddc();
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cba9920,0x2cba98e0,0x2cd245d8);
        return;
      }
      FUN_0c9aed00(0x2cba98e0,0);
      FUN_0c130d20(6,0x2cba98f4,0x2cba98e0,0x2cd245d8);
      iVar1 = FUN_0c9aeddc();
    }
    else {
      FUN_0c130d20(6,0x2cba98ac,_FUN_0c48f7f8,0x2cd245f4);
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x16001e;
      (*pcRam200eb6e4)(auStack_3c);
      iVar1 = FUN_0c9aeddc();
    }
    if ((iVar1 != 0) || (iVar1 = FUN_0c9aeddc(), iVar1 == 0)) {
      uRam20111d98 = (undefined1)iVar1;
      isArray(uRam20111d70);
      return;
    }
  }
  return;
}


