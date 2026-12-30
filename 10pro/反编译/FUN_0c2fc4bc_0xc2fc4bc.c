// FUN_0c2fc4bc @ 0xc2fc4bc  (thumb)

undefined4 FUN_0c2fc4bc(uint param_1)

{
  sbyte *psVar1;
  
  psVar1 = (sbyte *)0x200c9eb4;
  do {
    if (psVar1[1] != 0) {
      if ((1 << *psVar1 & param_1) == 0) {
        FUN_0c758154();
      }
      else {
        FUN_0c7580f8();
      }
    }
    psVar1 = psVar1 + 2;
  } while (psVar1 != (sbyte *)0x200c9ed0);
  return 0;
}


