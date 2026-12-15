// FUN_0c6dcd40 @ 0xc6dcd40  (thumb)

void FUN_0c6dcd40(undefined4 *param_1)

{
  int iVar1;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  
  FUN_0c6e2dfc(*param_1,0);
  uStack_29 = 0x80;
  FUN_0c6e2e40(*param_1,6,&uStack_29,1);
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  FUN_0ca4ef40(6,0,0x2cc709b4,0x2cc6f468,0x2cdd2fd8);
  iVar1 = FUN_0c6e2f5c(*param_1,5,10000,&uStack_28);
  if (iVar1 == 0) {
    param_1[3] = 0;
    FUN_0c6e32bc(0xc6dcc6d);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc709d0,0x2cc6f468,0x2cdd2fd8);
  FUN_0c6e2dfc(*param_1,1);
  param_1[3] = 0xffffffff;
  return;
}


