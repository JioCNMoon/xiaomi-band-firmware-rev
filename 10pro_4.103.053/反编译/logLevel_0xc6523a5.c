// logLevel @ 0xc6523a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 logLevel(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*_DAT_0c65373c != 0) && (uVar1 = 0, (*(uint *)(*_DAT_0c65373c + 0x2c) & 0xffff00) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


