// FUN_0c79c6b0 @ 0xc79c6b0  (thumb)

void FUN_0c79c6b0(undefined1 *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  int iStack_12c;
  char acStack_128 [260];
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  func_0x0c596e18(acStack_128,0,0xff);
  iVar3 = FUN_0c54c588(0x2cc30440,acStack_128,0x2ccef414);
  if ((iVar3 < 1) || (acStack_128[0] == '\0')) {
    FUN_0ca4ef40(6,0,0x2cc97b88,0x2cc966e4,0x2cde29e0);
    return;
  }
  iVar3 = FUN_0c1ff578(acStack_128);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc97ba8,0x2cc966e4,0x2cde29e0,acStack_128);
    return;
  }
  iVar4 = FUN_0c1ff808(iVar3,0x2cce10e8);
  iVar5 = FUN_0c2002d0();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc97bd0,0x2cc966e4,0x2cde29e0);
    FUN_0c1feff0(iVar3);
    return;
  }
  iVar5 = FUN_0ca4fa14(0);
  if ((iVar4 != 0) && (piVar11 = *(int **)(iVar4 + 8), piVar11 != (int *)0x0)) {
    iVar4 = 0x7fffffff;
    bVar1 = false;
    uVar2 = 0;
    do {
      iStack_12c = (int)((ulonglong)uVar2 >> 0x20);
      iVar6 = FUN_0c1ff808(piVar11,0x2cd19efc);
      iVar7 = FUN_0c1ff808(piVar11,0x2ccd7e04);
      iVar8 = FUN_0c200298(iVar6);
      if (((iVar8 != 0) && (iVar8 = FUN_0c200298(iVar7), iVar8 != 0)) &&
         (iVar6 = FUN_0ca9d96c(*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24)),
         0 < iVar6)) {
        uVar13 = FUN_0ca9de14(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x24));
        iVar7 = (int)((ulonglong)uVar13 >> 0x20);
        uVar9 = (uint)uVar13;
        bVar1 = true;
        iVar6 = iVar6 * 0x15180 - (iVar5 - uVar9);
        if (iVar6 <= iVar4) {
          iVar4 = iVar6;
        }
        bVar12 = (uint)uVar2 < uVar9;
        if ((int)((iStack_12c - iVar7) - (uint)bVar12) < 0 !=
            (SBORROW4(iStack_12c,iVar7) != SBORROW4(iStack_12c - iVar7,(uint)bVar12))) {
          uVar2 = uVar13;
        }
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
    if (bVar1) {
      uVar10 = 1;
      *(int *)(param_1 + 4) = iVar4;
      *(undefined8 *)(param_1 + 8) = uVar2;
      *param_1 = 1;
      goto LAB_0c79c7c6;
    }
  }
  uVar10 = *param_1;
  iVar4 = *(int *)(param_1 + 4);
LAB_0c79c7c6:
  FUN_0ca4ef40(6,0,0x2cc97bf8,0x2cc966e4,0x2cde29e0,uVar10,iVar4);
  FUN_0c1feff0(iVar3);
  return;
}


