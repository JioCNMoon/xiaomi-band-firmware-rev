/* C269 @ 0xc022a40 */

uint C269(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028d3c();
  uRam4000010c = uRam4000010c & 0xf7ffffff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}

