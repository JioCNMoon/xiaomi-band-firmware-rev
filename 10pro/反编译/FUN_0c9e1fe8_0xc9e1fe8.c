// FUN_0c9e1fe8 @ 0xc9e1fe8  (thumb)

void FUN_0c9e1fe8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (cRam2014084c != '\0') {
    iVar1 = 0;
    do {
      if ((code *)puRam20140848[iVar1 + 0x81] != (code *)0x0) {
        (*(code *)puRam20140848[iVar1 + 0x81])();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x1e);
    if (cRam2014084c != '\0') {
      FUN_0c9e1e6c(*puRam20140848,0,param_3,puRam20140848,param_4);
    }
  }
  return;
}


