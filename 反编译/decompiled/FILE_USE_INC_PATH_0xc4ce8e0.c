/* FILE_USE_INC_PATH @ 0xc4ce8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FILE_USE_INC_PATH(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  ushort unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iStack00000000;
  
code_r0x0c4ce8e0:
  iStack00000000 = param_1;
  func_0x0c130d74(3,_DAT_0c4ce92c,_DAT_0c4ce920,_DAT_0c4ce928);
code_r0x0c4ce8ca:
  do {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0xa3) {
      func_0x0c130d74(4,uRam0c4ce924,_DAT_0c4ce920,uRam0c4ce91c);
      return 0;
    }
    param_1 = *(int *)(*unaff_r9 + unaff_r4 * 0x14 + 8);
    iVar3 = 0;
    iVar2 = iRam0c4ce918;
    while (piVar1 = (int *)(iVar2 + 8), iVar2 = iVar2 + 0x10, param_1 != *piVar1) {
      iVar3 = iVar3 + 1;
      if (iVar3 == 0xa3) goto code_r0x0c4ce8e0;
    }
    iVar2 = unaff_r10 + iVar3 * 0x10;
    if (unaff_r5 == 10) goto code_r0x0c4ce8f0;
  } while (((unaff_r4 < unaff_r6) || (*(byte *)(iVar2 + 0xc) != unaff_r5)) ||
          (iVar3 = unaff_r7[1], unaff_r7[1] = iVar3 + 1U & 0xffff, *unaff_r7 != iVar3));
  goto code_r0x0c4ce8f8;
code_r0x0c4ce8f0:
  if (unaff_r8 == unaff_r4) {
code_r0x0c4ce8f8:
    if (*(int *)(iVar2 + 8) != unaff_r11) {
      return iVar2;
    }
  }
  goto code_r0x0c4ce8ca;
}

