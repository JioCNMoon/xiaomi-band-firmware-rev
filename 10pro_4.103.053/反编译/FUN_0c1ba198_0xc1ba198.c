// FUN_0c1ba198 @ 0xc1ba198  (thumb)

undefined4 FUN_0c1ba198(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == -1) {
    FUN_0c19e0bc(param_1);
  }
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 == 0) {
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbe0bc);
    FUN_0c19d524(param_1,0xffffffff,1);
    FUN_0c19d3c4(param_1,0xfffffffe);
    iVar1 = FUN_0c1a00b4(param_1,1,0x2cbbdfac);
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_0c19fbac(param_1,0x2cbbe03c);
    }
    iVar1 = FUN_0c19d3ac(param_1);
    iVar6 = iVar1 + -1;
    if (0xfa < iVar6) {
      FUN_0c19fc20(param_1,0xfc,0x2cbbe088);
    }
    FUN_0c19d650(param_1,1);
    FUN_0c19e0f0(param_1,extraout_r1,iVar6,iVar6 >> 0x1f);
    FUN_0c19e274(param_1,0);
    FUN_0c19d430(param_1,2,3);
    FUN_0c19e1e8(param_1,&UNK_0c1ba915,iVar1 + 2);
    return 1;
  }
  uVar2 = FUN_0c1a0230(param_1,1,0);
  piVar3 = (int *)FUN_0c19f3ec(param_1,8,0);
  piVar3[1] = 0;
  FUN_0c1a0034(param_1,0x2cbbdfac);
  *piVar3 = 0;
  piVar3[1] = 0xc1b9a05;
  iVar1 = FUN_0ca46f2c(uVar2,0x2cc4f8ec);
  *piVar3 = iVar1;
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    FUN_0c19fbac(param_1,0x2cbbe020,uVar2,uVar5);
  }
  FUN_0c19d524(param_1,0xffffffff,1);
  FUN_0c19d3c4(param_1,0xfffffffe);
  iVar1 = FUN_0c19d3ac(param_1);
  iVar6 = iVar1 + -1;
  if (0xfa < iVar6) {
    FUN_0c19fc20(param_1,0xfc,0x2cbbe088);
  }
  FUN_0c19d650(param_1,1);
  FUN_0c19e0f0(param_1,extraout_r1_00,iVar6,iVar6 >> 0x1f);
  FUN_0c19e274(param_1,1);
  FUN_0c19d430(param_1,2,3);
  FUN_0c19e1e8(param_1,&UNK_0c1ba915,iVar1 + 2);
  FUN_0c19e0bc(param_1);
  FUN_0c19e0bc(param_1);
  FUN_0c19d650(param_1,1);
  return 4;
}


