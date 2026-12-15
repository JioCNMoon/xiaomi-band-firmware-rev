// FUN_0c822d28 @ 0xc822d28  (thumb)

int FUN_0c822d28(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0xb;
  FUN_0c8f7474(0x20001,&uStack_20,1);
  iVar1 = FUN_0c8d2c68(param_1);
  if (iVar1 == 0) {
    uVar2 = func_0x0c596bc8();
    FUN_0c8249f0(0);
    if (param_2 != 0) {
      FUN_0c8da45c(0x2ccb0fa4,0xd);
    }
    uVar2 = func_0x0c596b50(uVar2);
    FUN_0ca4ef40(6,0,0x2ccb0fb4,0x2ccb1358,0x2cdec9b4,uVar2);
    uStack_20 = CONCAT31(uStack_20._1_3_,7);
    FUN_0c8f7474(0x20001,&uStack_20,1);
  }
  FUN_0ca4ef40(6,0,0x2ccb0fd4,0x2ccb1358,0x2cdec9b4,param_1,iVar1);
  return iVar1;
}


