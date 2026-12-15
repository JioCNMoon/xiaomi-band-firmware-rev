// FUN_0c743308 @ 0xc743308  (thumb)

void FUN_0c743308(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (iRam2010ccd8 != 0) {
    uVar2 = func_0x0c596428(param_2);
    iVar1 = iRam2010ccd8;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    if (*(byte *)(iRam2010ccd8 + 0x10) != uVar2) {
      *(char *)(iRam2010ccd8 + 0x10) = (char)uVar2;
      (*(code *)0x1c05f925)(0xc742ce9,0,iVar1,param_4);
      return;
    }
  }
  return;
}


