/* vkblj @ 0xc01683c */

undefined4 vkblj(void)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *unaff_r4;
  uint unaff_r5;
  
  while( true ) {
    func_0x0c0162e8();
    if ((uint)*(ushort *)(unaff_r4 + 2000) < (unaff_r5 & 0xffff)) {
      func_0x0c029618(4,uRam0c016888);
    }
    else {
      func_0x0c0293b0();
      *(short *)(unaff_r4 + 2000) = *(short *)(unaff_r4 + 2000) - (short)unaff_r5;
    }
    if ((((*(ushort *)(unaff_r4 + 2000) < 0x11) || (*unaff_r4 != -5)) || (unaff_r4[1] != -6)) ||
       ((unaff_r4[2] != -4 || (unaff_r4[3] != -1)))) break;
    func_0x0c01665c();
    pcVar3 = unaff_r4 + 4;
    uVar1 = 4;
    do {
      unaff_r5 = uVar1;
      pcVar2 = pcVar3;
      if (*(ushort *)(unaff_r4 + 2000) - 4 < unaff_r5) goto code_r0x0c016800;
      pcVar3 = pcVar2 + 1;
      uVar1 = unaff_r5 + 1;
    } while (((*pcVar2 != -5) || (*pcVar3 != -6)) || ((pcVar2[2] != -4 || (pcVar2[3] != -1))));
  }
code_r0x0c016800:
  *(undefined2 *)(unaff_r4 + 0x7d2) = *(undefined2 *)(unaff_r4 + 2000);
  return 0;
}

