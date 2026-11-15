/* Fh @ 0xc024250 */

void Fh(void)

{
  char cVar1;
  int iVar2;
  
  func_0x0c028d3c();
  cVar1 = *(char *)(iRam0c024298 + 0xb);
  *(undefined1 *)(iRam0c024298 + 0xb) = 0xff;
  iVar2 = *(int *)(iRam0c02429c + 0x2c);
  func_0x0c028d4a();
  if (cVar1 != -1) {
    func_0x0c0295f0(cVar1);
    func_0x0c029510(cVar1);
    if (iVar2 != 0) {
      *(undefined1 *)(iRam0c0242a0 + 0xb) = 0;
      DataMemoryBarrier(0x1f);
      return;
    }
  }
  return;
}

