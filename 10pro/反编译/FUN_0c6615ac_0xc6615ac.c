// FUN_0c6615ac @ 0xc6615ac  (thumb)

uint FUN_0c6615ac(void)

{
  uint uVar1;
  uint auStack_14 [2];
  
  auStack_14[0] = 5;
  FUN_0c6615d8(2,auStack_14);
  uVar1 = auStack_14[0] & 0xff;
  uRam200e09ae = (undefined1)auStack_14[0];
  if (uVar1 == 0xff) {
    uVar1 = 5;
    uRam200e09ae = 5;
  }
  return uVar1;
}


