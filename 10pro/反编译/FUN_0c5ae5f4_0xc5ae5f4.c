// FUN_0c5ae5f4 @ 0xc5ae5f4  (thumb)

void FUN_0c5ae5f4(uint param_1)

{
  undefined2 uVar1;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined2 uStack_15a;
  
  if (param_1 < 6) {
    func_0x0c4c8980(auStack_168,0,0x150);
    uStack_160 = 0x14;
    uVar1 = *(undefined2 *)(param_1 * 0xc + 0x2cd3ea2c);
    auStack_168[0] = 0xf120d;
    uStack_15c = (undefined1)param_1;
    uStack_15b = 5;
    uStack_15a = uVar1;
    FUN_0c9e5204(auStack_168,0);
    FUN_0c130d20(6,0x2cbe8554,0x2cbe6f9c,0x2cd3e9bc,param_1,5,uVar1);
    return;
  }
  FUN_0c130d20(3,0x2cbe8510,0x2cbe6f9c,0x2cd3e9bc);
  return;
}


