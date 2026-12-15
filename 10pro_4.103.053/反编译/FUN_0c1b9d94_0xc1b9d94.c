// FUN_0c1b9d94 @ 0xc1b9d94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */
/* WARNING: Removing unreachable block (ram,0x0c19ff36) */

undefined4 FUN_0c1b9d94(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  int aiStack_2c [4];
  
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbdfdc);
  puVar5 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
  if (puVar5[1] == 0) {
    FUN_0c19fbac(param_1,0x2cbbdfe8,0x2cbbdfe0);
  }
  uVar6 = *puVar5;
  iVar7 = 1;
  iVar2 = FUN_0c19d3ac();
  if (iVar2 != 1) {
    bVar8 = true;
LAB_0c1b98f2:
    do {
      iVar4 = FUN_0c19d6c0(param_1,iVar7);
      if (iVar4 == 3) {
        iVar4 = FUN_0c19d7c8(param_1,iVar7);
        if (iVar4 == 0) {
          uVar9 = FUN_0c19dba8(param_1,iVar7,0);
          iVar4 = FUN_0ca47ba0(uVar6,0x2cbbd4d0,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        }
        else {
          uVar9 = FUN_0c19dc40(param_1,iVar7,0);
          iVar4 = FUN_0ca47ba0(uVar6,0x2cbe9dcc,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        }
        if (bVar8) {
          iVar7 = iVar7 + 1;
          bVar8 = 0 < iVar4;
          if (iVar2 == iVar7) break;
          goto LAB_0c1b98f2;
        }
      }
      else {
        uVar3 = FUN_0c1a0230(param_1,iVar7,aiStack_2c);
        if (bVar8) {
          iVar4 = FUN_0ca47704(uVar3,1,aiStack_2c[0],uVar6);
          bVar8 = aiStack_2c[0] == iVar4;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
    if (!bVar8) {
      piVar1 = (int *)FUN_0ca40254();
      iVar2 = *piVar1;
      FUN_0c19e0bc(param_1);
      uVar6 = FUN_0ca4e8c0(iVar2);
      FUN_0c19e154(param_1,uVar6);
      FUN_0c19e0f0(param_1,extraout_r1,iVar2,iVar2 >> 0x1f);
      return 3;
    }
  }
  return 1;
}


