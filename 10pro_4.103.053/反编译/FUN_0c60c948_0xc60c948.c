// FUN_0c60c948 @ 0xc60c948  (thumb)

int FUN_0c60c948(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_0ca4fa14(0);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  if (puRam20105510 == (undefined4 *)0x20105510) {
    uVar10 = 0;
    iVar9 = 0;
  }
  else {
    uVar10 = 0;
    iVar9 = 0;
    puVar2 = (undefined4 *)*puRam20105510;
    puVar1 = puRam20105510;
    do {
      puVar6 = puVar2;
      uVar7 = puVar1[-5];
      iVar4 = puVar1[-4];
      bVar12 = SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar10 < uVar7));
      bVar11 = (int)((iVar9 - iVar4) - (uint)(uVar10 < uVar7)) < 0;
      if (bVar11 != bVar12) {
        iVar9 = iVar4;
      }
      if (bVar11 != bVar12) {
        uVar10 = uVar7;
      }
      puVar2 = (undefined4 *)*puVar6;
      puVar1 = puVar6;
    } while (puVar6 != (undefined4 *)0x20105510);
  }
  bVar11 = uVar10 < (uint)uVar13;
  if ((int)((iVar9 - iVar3) - (uint)bVar11) < 0 ==
      (SBORROW4(iVar9,iVar3) != SBORROW4(iVar9 - iVar3,(uint)bVar11))) {
    uVar13 = CONCAT44(iVar9 + (uint)(0xfffffffe < uVar10),uVar10 + 1);
  }
  *(undefined8 *)(param_1 + 0x18) = uVar13;
  iVar3 = func_0x0c596660(0x38);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48960,0x2cc49d08,0x2cdc621c);
    FUN_0ca4ef40(3,0,0x2cc489e0,0x2cc49d08,0x2cdc60fc);
    return 0;
  }
  func_0x0c595e00(iVar3,0,0x38);
  func_0x0c596958(iVar3,param_1,0x28);
  piVar5 = (int *)0x20105538;
  iVar9 = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 != 0xaa) {
      *(undefined4 *)(iVar9 * 4 + 0x2010553c) = 0xaa;
      break;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x14);
  *(int *)(iVar3 + 0x28) = iVar9;
  *(int *)(param_1 + 0x20) = iVar9;
  *(int *)(iVar3 + 0x20) = iVar9;
  FUN_0c60c6e8(iVar3);
  iRam20105518 = iRam20105518 + 1;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  FUN_0c60a3bc(0x2cc486dc,0x20105518,4);
  uVar8 = *(undefined4 *)(iVar3 + 0x28);
  func_0x0c596e18(0x2010551c,0,0x20);
  FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,uVar8);
  FUN_0c60a3bc(0x2010551c,iVar3,0x38);
  FUN_0c60ae0c();
  return iVar3;
}


