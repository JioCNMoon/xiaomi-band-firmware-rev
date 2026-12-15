// FUN_0c743294 @ 0xc743294  (thumb)

void FUN_0c743294(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c596998();
  if (iVar2 == 7) {
    if (iRam2010ccd8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd96a0,0x2cc86d84,0x2cc52434);
    }
    else if (*(char *)(iRam2010ccd8 + 0x11) == -1) {
      uVar1 = func_0x0c597408(param_1);
      *(undefined1 *)(iRam2010ccd8 + 0x11) = uVar1;
      (*(code *)0x1c05f925)(0xc742f39,0);
      return;
    }
  }
  return;
}


