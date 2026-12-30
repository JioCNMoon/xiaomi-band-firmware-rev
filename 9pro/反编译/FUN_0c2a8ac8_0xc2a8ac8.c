// FUN_0c2a8ac8 @ 0xc2a8ac8  (thumb)

undefined4 FUN_0c2a8ac8(undefined4 param_1,code *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (cRam200cf170 == '\0') {
    piRam200cf15c = (int *)0x200cf15c;
    uRam200cf160 = 0x200cf15c;
    cRam200cf170 = '\x01';
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    uVar4 = 0x2c6d0846;
  }
  else {
    if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(param_3), iVar1 != 0)) {
      piVar2 = (int *)FUN_0c07112c(0x14);
      piVar2[2] = param_4;
      iVar1 = func_0x0c434888(param_1);
      iVar3 = FUN_0c07112c(iVar1 + 1);
      piVar2[4] = iVar3;
      FUN_0c0675c0(iVar3,param_1,iVar1 + 1);
      iVar1 = FUN_0c07112c(param_4);
      piVar2[3] = iVar1;
      func_0x0c4349f0(iVar1,param_3,param_4);
      *piVar2 = (int)piRam200cf15c;
      piVar2[1] = 0x200cf15c;
      *(int **)((int)piRam200cf15c + 4) = piVar2;
      piRam200cf15c = piVar2;
      iVar3 = FUN_0c083420();
      iVar1 = iVar3;
      FUN_0c06b0e8(6,0x2c6d0e68,0x2c6d0890,0x2c6d210b,piVar2[4],iVar3);
      if (iVar3 == 1) {
        resource_manager_get_theme_color_group_table(&UNK_0c3275f9,piVar2,&UNK_0c327631,piVar2);
        FUN_0c06b0e8(6,0x2c6ce63e,0x2c6d0890,0x2c6d210b,piVar2[4],iVar1);
      }
      return 0;
    }
    uVar4 = 0x2c6d0e50;
  }
  FUN_0c06b0e8(3,uVar4,0x2c6d0890,0x2c6d210b);
  return 0xffffffff;
}


