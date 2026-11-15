/* clientip @ 0xc0e4f08 */

int clientip(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      iVar1 = func_0x0c0de7f8(iVar2);
      iVar2 = iVar2 + 1;
      if (iVar1 < 0) {
        return iVar1;
      }
    } while (param_1 != iVar2);
  }
  return 0;
}

