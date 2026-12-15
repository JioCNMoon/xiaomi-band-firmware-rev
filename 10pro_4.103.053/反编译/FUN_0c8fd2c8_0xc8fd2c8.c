// FUN_0c8fd2c8 @ 0xc8fd2c8  (thumb)

int FUN_0c8fd2c8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd6000,0x2cc66bd0,0x2ce0521c);
  }
  else {
    iVar1 = FUN_0ca284b8(param_1,0x401);
    if (iVar1 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar9 = *puVar5;
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = FUN_0ca4e8c0(*puVar5);
      FUN_0ca4ef40(6,0,0x2ccd5fa8,0x2cc66bd0,0x2ce0521c,param_1,uVar9,uVar6);
    }
    else {
      uVar10 = FUN_0ca27eb8(iVar1,2,0,0,2);
      iVar7 = (int)((ulonglong)uVar10 >> 0x20);
      uVar2 = (uint)uVar10;
      iVar3 = FUN_0ca57fd4(uVar2 + 1);
      if (iVar3 != 0) {
        uVar8 = 0;
        func_0x0c596e18(iVar3,0,uVar2 + 1);
        FUN_0ca27eb8(iVar1,extraout_r1,0,0,0);
        if ((int)(uint)(uVar2 == 0) <= iVar7) {
          do {
            iVar4 = FUN_0ca28e80(iVar1,iVar3 + uVar8,uVar2 - uVar8);
            uVar8 = uVar8 + iVar4;
            if (iVar4 < 1) {
              puVar5 = (undefined4 *)FUN_0ca40254();
              uVar9 = *puVar5;
              puVar5 = (undefined4 *)FUN_0ca40254();
              uVar6 = FUN_0ca4e8c0(*puVar5);
              FUN_0ca4ef40(6,0,0x2ccd6048,0x2cc66bd0,0x2ce0521c,param_1,iVar4,uVar9,uVar6);
              FUN_0ca57f88(iVar3);
              FUN_0ca2661c(iVar1);
              return 0;
            }
          } while (-iVar7 < (int)(uint)(uVar8 < uVar2));
        }
        FUN_0ca2661c(iVar1);
        return iVar3;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar9 = *puVar5;
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = FUN_0ca4e8c0(*puVar5);
      FUN_0ca4ef40(3,0,0x2ccd6018,0x2cc66bd0,0x2ce0521c,uVar9,uVar6);
      FUN_0ca2661c(iVar1);
    }
  }
  return 0;
}


