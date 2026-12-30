// FUN_0c542b48 @ 0xc542b48  (thumb)

void FUN_0c542b48(undefined4 *param_1)

{
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0xc030a;
  uStack_160 = 5;
  FUN_0c130d20(6,0x2cbce194,0x2cbd229c,0x2cd357ec);
  if (param_1 == (undefined4 *)0x0) {
    uStack_15c = 0x2cb31d9c;
    uStack_158 = 0x2cb31d9c;
    FUN_0c130d20(6,0x2cbce1d0,0x2cbd229c,0x2cd357ec);
  }
  else {
    uStack_15c = *param_1;
    uStack_158 = param_1[1];
    FUN_0c130d20(6,0x2cbce1b4,0x2cbd229c,0x2cd357ec,uStack_158,uStack_15c);
  }
  FUN_0c9e5204(auStack_168,0);
  return;
}


