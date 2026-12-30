// FUN_0c2a246c @ 0xc2a246c  (thumb)

void FUN_0c2a246c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  *(int *)param_2[1] = iVar2;
  *(int *)(iVar2 + 4) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  FUN_0c070790(param_2[4]);
  FUN_0c070790(param_2[3]);
  FUN_0c070790(param_2);
  iVar1 = FUN_0c083420(0x200cefc4);
  iVar3 = iVar1;
  FUN_0c06b0e8(6,0x2c6ce604,0x2c6cc4cf,0x2c6cf60d,iVar1);
  iVar2 = iRam200cefc8;
  if (iVar1 == 0) {
    bg_img_opa(0x210002,0,1);
  }
  else if ((iRam200cefc8 == 0x200cefc4) || (iRam200cefc8 == 0)) {
    FUN_0c06b0e8(3,0x2c6ce61d,0x2c6cc4cf,0x2c6cf60d,iVar3);
  }
  else {
    resource_manager_get_theme_color_group_table
              (&UNK_0c31bc09,iRam200cefc8,&UNK_0c32246d,iRam200cefc8);
    FUN_0c06b0e8(6,0x2c6ce63e,0x2c6cc4cf,0x2c6cf60d,*(undefined4 *)(iVar2 + 0x10));
  }
  return;
}


