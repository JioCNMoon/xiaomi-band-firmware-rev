// FUN_0c473e88 @ 0xc473e88  (thumb)

void FUN_0c473e88(undefined4 param_1,int param_2)

{
  undefined1 auStack_bc [127];
  undefined1 uStack_3d;
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  
  FUN_0c130d20(6,0x2cba1298,0x2cba0f00,0x2cd227ac);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cba0f00,0x2cd227ac,0x2cbcd084);
    return;
  }
  iRam20111214 = param_2;
  FUN_0c4732ec();
  func_0x0c4c8980(auStack_bc,0,0xac);
  uStack_3d = 0x31;
  iStack_14 = func_0x0c4c7a40(1000);
  if (iStack_14 != 0) {
    uStack_18 = 1;
    uStack_1c = 1;
    FUN_0c47399c();
    FUN_0c130d20(6,0x2cba0b38,0x2cba0f00,0x2cd227ac,auStack_3c,auStack_bc,uStack_1c);
    FUN_0c474888(auStack_bc);
    return;
  }
  FUN_0c130d20(3,0x2cba0b14,0x2cba0f00,0x2cd227ac);
  FUN_0c474a98();
  return;
}


