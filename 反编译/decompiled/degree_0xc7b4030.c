/* degree @ 0xc7b4030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void degree(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = _DAT_0c7b4070;
  func_0x0c7b3e7c(1,_DAT_0c7b4078,_DAT_0c7b4070,0x29,_DAT_0c7b4074,_DAT_0c7b4070);
  puVar2 = (undefined4 *)func_0x0c7a1f70();
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c7b3e50(2,uRam0c7b4080,uVar1,0x2c);
  }
  else if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)();
  }
  return;
}

