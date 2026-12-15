// FUN_0c35f6ac @ 0xc35f6ac  (thumb)

undefined4 FUN_0c35f6ac(uint param_1)

{
  sbyte *psVar1;
  
  psVar1 = (sbyte *)0x200d3454;
  do {
    if (psVar1[1] != 0) {
      if ((1 << *psVar1 & param_1) == 0) {
        FUN_0cb8c614();
      }
      else {
        FUN_0cb8c5b8();
      }
    }
    psVar1 = psVar1 + 2;
  } while (psVar1 != (sbyte *)0x200d3470);
  return 0;
}


