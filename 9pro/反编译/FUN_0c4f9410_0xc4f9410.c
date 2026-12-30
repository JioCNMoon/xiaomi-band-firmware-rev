// FUN_0c4f9410 @ 0xc4f9410  (thumb)

undefined4
FUN_0c4f9410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [128];
  
  uStack_90 = 0;
  func_0x0c4349c0(auStack_8c,0,0x7c);
  uStack_94 = 0x80;
  iVar1 = FUN_0c4e7826(param_1,extraout_r1,param_2,0,param_3,param_4,&uStack_90,&uStack_94);
  if (iVar1 < 0) {
    FUN_0c4e4dc0(0x2c7c1e18,0x2c7c1e10,0x2c7c1e02,0x2c7c1fa8,8);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c4e741c(&uStack_90,uStack_94,param_5,param_6);
  }
  return uVar2;
}


