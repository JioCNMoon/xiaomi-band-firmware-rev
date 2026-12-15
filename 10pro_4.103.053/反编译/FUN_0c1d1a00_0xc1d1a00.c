// FUN_0c1d1a00 @ 0xc1d1a00  (thumb)

undefined4 FUN_0c1d1a00(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  if (*(int *)(param_1 + 0x2cc) < 0) {
    FUN_0ca4ef40(3,0,0x2cbc79f4,0x2cd7795c);
  }
  else {
    iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x2cc),0xe14,&uStack_14);
    if (-1 < iVar1) {
      *param_2 = uStack_14;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc7944,0x2cd7795c,*puVar2);
  }
  return 0xffffffff;
}


