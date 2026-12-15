// FUN_0c1ee2b0 @ 0xc1ee2b0  (thumb)

undefined4 FUN_0c1ee2b0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uStack_2a;
  undefined1 auStack_28 [12];
  
  uStack_2a = 8;
  if (param_3 == 8) {
    FUN_0ca4ef40(6,0,0x2cbd1f04,0x2cbcb8a4,0x2cbc4b70,0x2cd7b25c);
  }
  else if (param_3 == 0xd) {
    FUN_0ca4ef40(6,0,0x2cbd1f2c,0x2cbcb8a4,0x2cbc4b70,0x2cd7b25c);
  }
  iVar1 = FUN_0cab31c8(param_3,auStack_28,&uStack_2a);
  if (iVar1 == 0) {
    FUN_0c34f83c(param_1,param_2,param_4,auStack_28,uStack_2a);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbd1f54,0x2cbcb8a4,0x2cbc4b70,0x2cd7b25c,param_3,iVar1);
  return 1;
}


