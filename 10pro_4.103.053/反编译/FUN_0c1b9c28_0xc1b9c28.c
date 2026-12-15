// FUN_0c1b9c28 @ 0xc1b9c28  (thumb)

undefined4 FUN_0c1b9c28(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (0 < iVar1) {
    iVar1 = FUN_0c19dd60(param_1,1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1a00b4(param_1,1,0x2cbbdfac);
      if (*(int *)(iVar1 + 4) == 0) {
        FUN_0c19fbac(param_1,0x2cbbe03c);
      }
      FUN_0c19d650(param_1,1);
    }
    else {
      piVar2 = (int *)FUN_0c19f3ec(param_1,8,0);
      piVar2[1] = 0;
      FUN_0c1a0034(param_1,0x2cbbdfac);
      *piVar2 = 0;
      piVar2[1] = 0xc1b9a05;
      iVar3 = FUN_0ca46f2c(iVar1,0x2ccd822c);
      *piVar2 = iVar3;
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar5 = FUN_0ca4e8c0(*puVar4);
        FUN_0c19fbac(param_1,0x2cbbe020,iVar1,uVar5);
      }
    }
    FUN_0c19ea14(param_1,0xfff0b9d8,0x2cbbdfdc);
  }
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbdfdc);
  return 1;
}


