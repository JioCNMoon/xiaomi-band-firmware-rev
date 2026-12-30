// FUN_0c43c5a4 @ 0xc43c5a4  (thumb)

undefined4 FUN_0c43c5a4(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  
  piVar1 = (int *)FUN_0c07112c();
  if (piVar1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c76f7de,0x2c6cc4cf,0x2c76fed2);
  }
  else {
    piVar1[2] = unaff_r5;
    iVar2 = func_0x0c434888();
    *(int *)(unaff_r7 + 4) = iVar2 + 1;
    iVar2 = FUN_0c07112c(iVar2 + 1);
    piVar1[4] = iVar2;
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c76f7f5,0x2c6cc4cf,0x2c76fed2);
    }
    else {
      FUN_0c0675c0();
      iVar2 = FUN_0c07112c();
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        func_0x0c4349f0();
        *piVar1 = (int)piRam200cefc4;
        piVar1[1] = 0x200cefc4;
        *(int **)((int)piRam200cefc4 + 4) = piVar1;
        piRam200cefc4 = piVar1;
        iVar2 = FUN_0c083420();
        FUN_0c06b0e8(6,0x2c6d0e68,0x2c6cc4cf,0x2c76fed2);
        if (iVar2 == 1) {
          resource_manager_get_theme_color_group_table(&UNK_0c31bc09,piVar1,&UNK_0c32246d,piVar1);
          FUN_0c06b0e8(6,0x2c6ce63e,0x2c6cc4cf,0x2c76fed2);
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


