// FUN_0c1113ec @ 0xc1113ec  (thumb)

undefined4 FUN_0c1113ec(int param_1)

{
  undefined4 *puVar1;
  
  if (*(short *)(param_1 + 8) == 0x11) {
    puVar1 = (undefined4 *)FUN_0c11183c();
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
  }
  else {
    func_0x0c113ac4(2,0x2cbda438,0x101,0x2cd80f90,0x2cbda470);
  }
  return 0;
}


