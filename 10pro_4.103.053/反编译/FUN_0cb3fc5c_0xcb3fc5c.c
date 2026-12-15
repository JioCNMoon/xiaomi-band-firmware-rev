// FUN_0cb3fc5c @ 0xcb3fc5c  (thumb)

int FUN_0cb3fc5c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) {
    iVar1 = FUN_0cb3eda0(param_3,1);
    iVar2 = 0;
    if (0 < iVar1) {
      uStack_28 = 0x2ce994c8;
      uStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0x2ce994c8;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0cb3f974(&uStack_30,&uStack_24,0,param_2,param_3);
      iVar2 = FUN_0cb3ed48(&uStack_30,1);
      if (iVar2 == 0) {
        iVar2 = 1;
        if (iStack_20 < 0) {
          if (*(int *)(param_3 + 4) < 0) {
            FUN_0cb3ef66(&uStack_24,&uStack_24,param_3);
          }
          else {
            FUN_0cb3ef40();
          }
        }
        FUN_0cb3ee16(param_1,&uStack_24);
      }
      else {
        iVar2 = 0;
      }
      FUN_0cb3ec7c(&uStack_30);
      FUN_0cb3ec7c(&uStack_24);
    }
  }
  return iVar2;
}


