// FUN_0c43c584 @ 0xc43c584  (thumb)

undefined4 FUN_0c43c584(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (cRam200df6f8 == '\0') {
    piRam200cefc4 = (int *)0x200cefc4;
    uRam200cefc8 = 0x200cefc4;
    cRam200df6f8 = '\x01';
  }
  piVar1 = (int *)FUN_0c07112c(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c76f7de,0x2c6cc4cf,0x2c76fed2);
  }
  else {
    piVar1[2] = param_3;
    iVar2 = func_0x0c434888(param_1);
    iVar3 = FUN_0c07112c(iVar2 + 1);
    piVar1[4] = iVar3;
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c76f7f5,0x2c6cc4cf,0x2c76fed2);
    }
    else {
      FUN_0c0675c0(iVar3,param_1,iVar2 + 1);
      iVar2 = FUN_0c07112c(param_3);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        func_0x0c4349f0(iVar2,param_2,param_3);
        *piVar1 = (int)piRam200cefc4;
        piVar1[1] = 0x200cefc4;
        *(int **)((int)piRam200cefc4 + 4) = piVar1;
        piRam200cefc4 = piVar1;
        iVar3 = FUN_0c083420();
        iVar2 = iVar3;
        FUN_0c06b0e8(6,0x2c6d0e68,0x2c6cc4cf,0x2c76fed2,piVar1[4],iVar3);
        if (iVar3 == 1) {
          resource_manager_get_theme_color_group_table(&UNK_0c31bc09,piVar1,&UNK_0c32246d,piVar1);
          FUN_0c06b0e8(6,0x2c6ce63e,0x2c6cc4cf,0x2c76fed2,piVar1[4],iVar2);
        }
        return 0;
      }
      FUN_0c06b0e8(3,0x2c76f80c,0x2c6cc4cf,0x2c76fed2);
      FUN_0c070790(piVar1[4]);
    }
    FUN_0c070790(piVar1);
  }
  return 0xffffffff;
}


