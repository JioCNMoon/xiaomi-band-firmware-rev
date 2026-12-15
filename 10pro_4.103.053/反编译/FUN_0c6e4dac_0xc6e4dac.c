// FUN_0c6e4dac @ 0xc6e4dac  (thumb)

void FUN_0c6e4dac(void)

{
  int *piVar1;
  int iVar2;
  
  if (iRam201098e0 != 0) {
    piVar1 = (int *)(iRam201098e0 + 8);
    *(undefined1 *)(iRam201098e0 + 0x3a) = 0;
    if (*piVar1 != 0) {
      iVar2 = func_0x0c5974a8();
      if (iVar2 == 0) {
        FUN_0c8948c8(*(undefined4 *)(iRam201098e0 + 8));
      }
      else {
        func_0x0c596960(iVar2,0);
        FUN_0c8948c8(*(undefined4 *)(iRam201098e0 + 8));
        func_0x0c596960(iVar2,1);
      }
      (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam201098e0 + 8));
      return;
    }
  }
  return;
}


