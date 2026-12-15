// FUN_0c3768c8 @ 0xc3768c8  (thumb)

undefined4 FUN_0c3768c8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  iVar4 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar4 = FUN_0c3742ac(), iVar4 != 0)) {
    iVar5 = iVar4 + 0x1058;
    FUN_0c2799f4(iVar5);
    iVar3 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar3 = FUN_0c3742ac(), iVar3 != 0)) {
      iVar2 = FUN_0c370e70(iVar4 + 0x1028);
      for (piVar6 = *(int **)(iVar3 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        iVar3 = func_0x0c597140(iVar4 + 0x1028,piVar6[2]);
        if (iVar3 == 0) {
          puVar8 = (undefined4 *)piVar6[0x45];
          uVar9 = 0;
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c376960;
          puVar1 = (undefined4 *)*puVar8;
          goto LAB_0c376938;
        }
      }
    }
    FUN_0c279a10(iVar5);
  }
  return 0;
LAB_0c376938:
  puVar7 = puVar1;
  FUN_0ca4ef40(6,0,0x2cc08240,0x2cda2658,0x439,puVar8[1]);
  iVar4 = func_0x0c597140(puVar8[1],param_1);
  if (iVar4 == 0) {
    uVar9 = 1;
LAB_0c376960:
    FUN_0c279a10(iVar5);
    return uVar9;
  }
  if (puVar7 == (undefined4 *)0x0) goto LAB_0c376960;
  puVar1 = (undefined4 *)*puVar7;
  puVar8 = puVar7;
  goto LAB_0c376938;
}


