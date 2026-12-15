// FUN_0c822948 @ 0xc822948  (thumb)

undefined4 FUN_0c822948(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uStack_20;
  undefined3 uStack_1f;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uStack_20 = 0xb;
  uStack_1f = 0;
  FUN_0c8f7474(0x20001,&uStack_20,1);
  _uStack_20 = CONCAT31(uStack_1f,6);
  uStack_1c = param_1;
  FUN_0c8f7474(0x20001,&uStack_20,1);
  uVar1 = FUN_0c8d2cac(param_1);
  FUN_0c823c80(param_1,1);
  FUN_0c8249f0(0);
  if (param_2 != 0) {
    FUN_0c8da45c(0x2ccb0ebc,0xd);
  }
  uStack_1c = 0;
  _uStack_20 = CONCAT31(uStack_1f,7);
  FUN_0c8f7474(0x20001,&uStack_20,1);
  FUN_0c8d34a8(param_1);
  FUN_0ca4ef40(6,0,0x2ccb0ed0,0x2ccb1358,0x2cdeca24,uVar1);
  return uVar1;
}


