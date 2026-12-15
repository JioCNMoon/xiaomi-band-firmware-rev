// FUN_0cb3f878 @ 0xcb3f878  (thumb)

void FUN_0cb3f878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_34 = 0x2ce994c8;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x2ce994c8;
  uStack_1c = 0x2ce994c8;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  FUN_0cb3e1e6(&uStack_3c,1);
  FUN_0cb3ecc4(&uStack_30,param_2);
  FUN_0cb3ecc4(&uStack_24,param_3);
  while (iVar1 = FUN_0cb3ed48(&uStack_24,0), iVar1 != 0) {
    iVar1 = FUN_0cb3f82a(&uStack_24,0);
    if (iVar1 != 0) {
      FUN_0cb3f610(&uStack_3c,&uStack_3c,&uStack_30);
      FUN_0cb3f7d0(&uStack_3c,&uStack_3c,param_4);
    }
    FUN_0cb3f610(&uStack_30,&uStack_30);
    FUN_0cb3f7d0(&uStack_30,&uStack_30,param_4);
    FUN_0cb3f7ea(&uStack_24,&uStack_24,1);
  }
  FUN_0cb3ecc4(param_1,&uStack_3c);
  FUN_0cb3ec7c(&uStack_3c);
  FUN_0cb3ec7c(&uStack_30);
  FUN_0cb3ec7c(&uStack_24);
  return;
}


