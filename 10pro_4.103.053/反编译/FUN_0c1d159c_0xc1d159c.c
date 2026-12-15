// FUN_0c1d159c @ 0xc1d159c  (thumb)

undefined4 FUN_0c1d159c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  if (*(int *)(param_1 + 0x2c8) < 0) {
    FUN_0ca4ef40(3,0,0x2cbc791c,0x2cd77a00);
  }
  else {
    iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x2c8),0xe14,&uStack_14);
    if (-1 < iVar1) {
      *param_2 = uStack_14;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc7944,0x2cd77a00,*puVar2);
  }
  return 0xffffffff;
}


