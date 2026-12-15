// FUN_0c7cf04e @ 0xc7cf04e  (thumb)

void FUN_0c7cf04e(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  ushort *puVar4;
  ushort *puVar5;
  int unaff_r7;
  int unaff_r9;
  char in_ZR;
  longlong lVar6;
  
  if ((in_ZR == '\0') && (unaff_r5 != 0)) {
    func_0x0c596ad8(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 0x10),0x7fffffff);
    func_0x0c596ad8(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 0x14),0x7fffffff);
    puVar5 = (ushort *)(unaff_r5 + -2);
    puVar4 = (ushort *)(unaff_r9 + -2);
    do {
      puVar4 = puVar4 + 1;
      uVar2 = (uint)*puVar4;
      if (uVar2 == 0xffff) {
        uVar2 = 0x7fffffff;
      }
      func_0x0c597070(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 0x10),uVar2);
      puVar5 = puVar5 + 1;
      uVar2 = (uint)*puVar5;
      if (uVar2 == 0xffff) {
        uVar2 = 0x7fffffff;
      }
      func_0x0c597070(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 0x14),uVar2);
    } while (puVar4 != (ushort *)(unaff_r9 + 0xc));
    iVar1 = FUN_0c7ce080();
    *(int *)(unaff_r4 + 0x2c) = iVar1;
    if (iVar1 != 0) {
      func_0x0c597290(iVar1,1,5,0x94);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cca0444,0x2cc91f4c);
  }
  FUN_0c7cda3c();
  lVar6 = FUN_0ca4fa14(0);
  *(longlong *)(unaff_r7 + 0x18) = lVar6;
  if (lVar6 != -1) {
    iVar1 = FUN_0ca52f8c(unaff_r7 + 0x18,(undefined4 *)(unaff_r7 + 0x24));
    if (iVar1 != 0) {
      iVar1 = 0;
      piVar3 = (int *)(unaff_r4 + 0x34);
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 != 0) {
          FUN_0c7cd7b4(*piVar3,*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x28),
                       *(undefined4 *)(unaff_r7 + 0x2c));
          FUN_0c7cd8bc(*piVar3,iVar1);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 3);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cca0478,0x2cc91f4c);
  return;
}


