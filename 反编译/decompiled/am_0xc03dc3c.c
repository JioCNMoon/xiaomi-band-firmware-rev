/* am @ 0xc03dc3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int am(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  
  uVar2 = _DAT_0c03dc64;
  do {
    iVar1 = func_0x0c03d5aa(uVar2,unaff_r8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    unaff_r8 = unaff_r8 + 1;
  } while (unaff_r8 != 0xa98);
  *(undefined2 *)(unaff_r4 + 0x7a0) = 0;
  *(undefined4 *)(unaff_r4 + 0x758) = 0;
  *(undefined4 *)(unaff_r4 + 0x754) = 0;
  *(undefined4 *)(unaff_r4 + 0x750) = 0;
  *(undefined4 *)(unaff_r4 + 0x74c) = 0;
  *(undefined4 *)(unaff_r4 + 0x7e0) = 0;
  *(undefined4 *)(unaff_r4 + 0x7b8) = 0;
  *(undefined4 *)(unaff_r4 + 0x7d4) = 0;
  *(undefined4 *)(unaff_r4 + 0x7d8) = 0;
  uVar2 = *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 2) * 4);
  uVar3 = *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 0x1be) * 4);
  *(undefined4 *)(unaff_r4 + 0x7ac) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x7b0) = unaff_r7;
  func_0x0c000520(*(undefined4 *)(unaff_r4 + 0x50),uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 0x1be) * 4);
  *(undefined4 *)(unaff_r4 + 0x60) = uVar2;
  *(undefined4 *)(unaff_r4 + 100) = uVar2;
  return unaff_r5;
}

