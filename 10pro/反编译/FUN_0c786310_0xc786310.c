// FUN_0c786310 @ 0xc786310  (thumb)

undefined4 FUN_0c786310(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puStack_2c;
  
  iVar3 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar3 = FUN_0c784070(), iVar3 != 0)) {
    iVar7 = iVar3 + 0x1058;
    fusion_center_page_control_next(iVar7);
    iVar2 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
      iVar1 = FUN_0c782728(iVar3 + 0x1028);
      for (piVar5 = *(int **)(iVar2 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        iVar2 = func_0x0c4c9518(iVar3 + 0x1028,piVar5[2]);
        if (iVar2 == 0) {
          puVar6 = (undefined4 *)piVar5[0x3d];
          uVar4 = 0;
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c7863a6;
          puStack_2c = (undefined4 *)*puVar6;
          goto LAB_0c78637c;
        }
      }
    }
    FUN_0c21cdc4(iVar7);
  }
  return 0;
LAB_0c78637c:
  FUN_0c130d20(6,0x2cc85a08,0x2cda0eb4,0x40f,puVar6[1]);
  iVar3 = func_0x0c4c9518(puVar6[1],param_1);
  if (iVar3 == 0) {
    uVar4 = 1;
LAB_0c7863a6:
    FUN_0c21cdc4(iVar7);
    return uVar4;
  }
  if (puStack_2c == (undefined4 *)0x0) goto LAB_0c7863a6;
  puVar6 = puStack_2c;
  puStack_2c = (undefined4 *)*puStack_2c;
  goto LAB_0c78637c;
}


