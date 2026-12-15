// FUN_0c721060 @ 0xc721060  (thumb)

void FUN_0c721060(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = func_0x0c596428(param_2);
  if ((cVar1 == '\x0e') && (iRam2010bed0 != 0)) {
    if (cRam2010becc == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x2cc7fdbc;
    }
    (*(code *)0x2c5829)(iRam2010bed0,uVar2,0);
    return;
  }
  return;
}


