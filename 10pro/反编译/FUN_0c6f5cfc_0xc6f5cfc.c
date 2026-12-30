// FUN_0c6f5cfc @ 0xc6f5cfc  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c6f5cfc(uint param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uStack_a8;
  uint auStack_a4 [2];
  undefined1 auStack_9c [132];
  uint uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  FUN_0c6f2da4(0x2cd8e1a4,0x2cd8e048,0x2cd8e03a,0x2cd8e38c,0x36,param_1);
  iStack_c = 99;
  auStack_a4[1] = 0;
  func_0x0c4c8980(auStack_9c,0,0x84);
  auStack_a4[0] = 0x88;
  uStack_a8 = 0;
  uStack_10 = 4;
  uStack_14 = param_1;
  if (param_1 < 0x1f) {
    FUN_0c6e9db8(&uStack_a8,param_1);
    iStack_c = FUN_0c6f5878(5,&uStack_a8,uStack_10,auStack_a4 + 1,auStack_a4);
    if (iStack_c == 0) {
      if (auStack_a4[0] < 5) {
        FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e38c,0x4c,0x2cd8e238);
        iStack_c = 99;
      }
      else {
        uStack_18 = FUN_0c6e9d5a(auStack_a4 + 1);
        if (uStack_18 == 0) {
          FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e38c,0x51,0x2cd8e248);
          iStack_c = 4;
        }
        else if (*param_3 < uStack_18) {
          FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e38c,0x52,0x2cd8e258);
          iStack_c = 0xf;
        }
        else {
          *param_3 = uStack_18;
          FUN_0c6f2da4(0x2cd8e274,0x2cd8e048,0x2cd8e03a,0x2cd8e38c,0x54,param_1,uStack_18);
          func_0x0c4c8db0(param_2,auStack_9c,uStack_18);
          iStack_c = 0;
        }
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e38c,0x4b,0x2cd8e1d0);
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e38c,0x47,0x2cd8e0ac);
    iStack_c = 99;
  }
  return iStack_c;
}


