// get_brightness @ 0xc3c2ccc  (thumb)

void get_brightness(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  
  while( true ) {
    func_0x0c1ba2b8();
    func_0x0c1ba2c6();
    iVar2 = func_0x0c1ba18c();
    iVar3 = func_0x0c1ba19a();
    iVar3 = ((unaff_r4 & 0xffff) - iVar2 & 0xffff) - iVar3;
    iVar2 = func_0x0c1bae32(*(undefined4 *)(unaff_r8 + 8),0);
    sVar1 = func_0x0c1ba65a(*(undefined4 *)(unaff_r8 + 8),0);
    iVar4 = (int)(short)iVar3 - (iVar3 * 0x10000 >> 0x1f) >> 1;
    iVar3 = func_0x0c434ef0();
    if ((iVar2 <= iVar4) && (iVar4 <= (short)(sVar1 + (short)iVar2 + -1) + iVar3)) break;
    unaff_r6 = unaff_r6 + 1;
    if ((int)(uint)*(ushort *)(unaff_r5 + 0x98) <= unaff_r6) goto LAB_0c3c2caa;
    unaff_r8 = *(int *)(unaff_r5 + 0x94) + unaff_r10 * unaff_r6;
    unaff_r4 = (*(ushort *)(unaff_r5 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r5 + 0x16);
  }
  if (unaff_r6 < (int)(uint)*(ushort *)(unaff_r5 + 0x98)) {
    func_0x0c1c0ad4();
  }
LAB_0c3c2caa:
  FUN_0c3bc7d4();
  return;
}


