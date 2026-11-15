/* CURLOPT_SSL_OPTIONS @ 0xc31b2ec */

uint CURLOPT_SSL_OPTIONS(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar4;
  uint unaff_r10;
  
  do {
    *unaff_r5 = (char)unaff_r9;
    if (unaff_r10 == 0) {
      return unaff_r6 >> 1;
    }
    if (unaff_r8 <= unaff_r6) {
      return 0xfffffff9;
    }
    uVar1 = unaff_r10 - 0x30;
    if (9 < uVar1) {
      iVar2 = func_0x0c124354(unaff_r10);
      if (iVar2 == 0) {
        return 0xffffffde;
      }
      iVar2 = func_0x0c124380(unaff_r10);
      uVar1 = iVar2 - 0x57;
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    uVar4 = (uint)*(byte *)(unaff_r4 + 3);
    uVar3 = uVar4 - 0x30;
    unaff_r5[1] = (char)(uVar1 << 4);
    unaff_r6 = unaff_r6 + 2;
    if (9 < uVar3) {
      iVar2 = func_0x0c124354(uVar4);
      if (iVar2 == 0) {
        return 0xffffffde;
      }
      iVar2 = func_0x0c124380(uVar4);
      uVar3 = iVar2 - 0x57;
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    unaff_r10 = (uint)*(byte *)(unaff_r4 + 4);
    unaff_r9 = uVar1 << 4 & 0xff | uVar3;
    unaff_r4 = unaff_r4 + 2;
    unaff_r5 = unaff_r5 + 1;
  } while( true );
}

