/* EREMOTEIO @ 0xc18e3c4 */

int EREMOTEIO(int param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r6;
  
  while( true ) {
    if (param_1 != 0) {
      return param_1;
    }
    if (-1 < *unaff_r4) break;
    iVar1 = func_0x0c184ea8();
    if (iVar1 == 0) {
      do {
        iVar1 = func_0x0c184e08();
        if (iVar1 < 0) {
          return unaff_r6;
        }
code_r0x0c18e3d8:
        iVar1 = func_0x0c18504c();
      } while (iVar1 == 0);
      return iVar1;
    }
    param_1 = func_0x0c185328();
  }
  iVar1 = func_0x0c184e08();
  if (-1 < iVar1) goto code_r0x0c18e3d8;
  return unaff_r6;
}

