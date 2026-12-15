// FUN_0c1755a0 @ 0xc1755a0  (thumb)

byte * FUN_0c1755a0(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c175b60(0x201014f4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (byte *)0x0;
    }
    if (*(byte *)*puVar1 == param_1) break;
    puVar1 = (undefined4 *)FUN_0c175b80(0x201014f4);
  }
  return (byte *)*puVar1;
}


