// FUN_0c7d52ec @ 0xc7d52ec  (thumb)

void FUN_0c7d52ec(void)

{
  undefined4 uVar1;
  
  if (cRam2011219c == '\0') {
    cRam2011219c = '\x01';
    if ((iRam201121a0 != 0) && (*(int *)(iRam201121a0 + 4) != 0)) {
      uVar1 = func_0x0c5974a8();
      func_0x0c596960(uVar1,0);
      FUN_0c894ce0(*(undefined4 *)(iRam201121a0 + 4));
      FUN_0c8948c8(*(undefined4 *)(iRam201121a0 + 4));
      func_0x0c596960(uVar1,1);
      (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam201121a0 + 4));
      return;
    }
  }
  return;
}


