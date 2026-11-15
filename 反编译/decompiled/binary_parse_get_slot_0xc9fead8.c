/* binary_parse_get_slot @ 0xc9fead8 */

int binary_parse_get_slot(undefined2 param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  
  *(undefined2 *)(unaff_r6 + 0xe) = param_1;
  iVar2 = func_0x0c139090(0x20000);
  *unaff_r8 = iVar2;
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    uVar4 = 1;
    sVar3 = 1;
    do {
      sVar1 = sVar3 + 1;
      *(short *)(iVar2 + ((uVar4 & 0xff) << 8 | uVar4 >> 8) * 2) = sVar3;
      uVar4 = ((uVar4 >> 3 ^ uVar4 >> 2 ^ uVar4 ^ uVar4 >> 5) & 1) << 0xf | uVar4 >> 1;
      sVar3 = sVar1;
    } while (sVar1 != 0);
    uVar4 = (*(ushort *)(iVar2 + (unaff_r5 >> 0x10) * 2) + 0xffff) -
            (uint)*(ushort *)(iVar2 + (unaff_r4 >> 0x10) * 2);
    iVar2 = uVar4 + (uint)((ulonglong)uRam0c9feb24 * (ulonglong)uVar4 >> 0x2f) * -0xffff;
  }
  return iVar2;
}

