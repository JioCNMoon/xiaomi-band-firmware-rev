/* _K @ 0xc167d38 */

void _K(void)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c166c60();
  func_0x0c167948(uRam0c167d80,uVar1,0xb7);
  uVar1 = func_0x0c166c60(0x35);
  func_0x0c167948(uRam0c167d84,uVar1,0xd);
  uVar1 = func_0x0c166c60(0x95);
  func_0x0c167948(uRam0c167d88,uVar1,0x25);
                    /* WARNING: Could not recover jumptable at 0x0c4c83ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c83f0)();
  return;
}

