/* CURLOPT_FTPPORT @ 0xc0494fc */

int CURLOPT_FTPPORT(void)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  
  iVar1 = func_0x0c049a10();
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = func_0x0c04cf90(*unaff_r4);
  if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(unaff_r4 + 6) << 0x1d))) {
    if (*(ushort *)(unaff_r4 + 2) - 0x26 < 2) {
code_r0x0c04951e:
      *unaff_r4 = iVar1;
      iVar1 = func_0x0c0494a4();
      return iVar1;
    }
    iVar2 = func_0x0c04ce90(*unaff_r4,0x4000);
    if (iVar2 != 0) {
      if ((0x1c < (*(ushort *)(unaff_r4 + 2) - 0x13 & 0xffff)) ||
         (-1 < (int)((uRam0c04954c >> (*(ushort *)(unaff_r4 + 2) - 0x13 & 0xff)) << 0x1f)))
      goto code_r0x0c04951e;
    }
  }
  return 1;
}

