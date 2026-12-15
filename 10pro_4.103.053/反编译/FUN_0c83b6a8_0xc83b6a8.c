// FUN_0c83b6a8 @ 0xc83b6a8  (thumb)

void FUN_0c83b6a8(undefined4 *param_1)

{
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  
  func_0x0c596e18(auStack_170,0,0x160);
  uStack_168 = 5;
  auStack_170[0] = 0xc030a;
  if (param_1 == (undefined4 *)0x0) {
    uStack_164 = 0x2ccef414;
    uStack_160 = 0x2ccef414;
    FUN_0ca4ef40(6,0,0x2ccb415c,0x2ccbb310,0x2cdeee28);
  }
  else {
    uStack_164 = *param_1;
    uStack_160 = param_1[1];
    FUN_0ca4ef40(6,0,0x2ccb4140,0x2ccbb310,0x2cdeee28,uStack_160,uStack_164);
  }
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


