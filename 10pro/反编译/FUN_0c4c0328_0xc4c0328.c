// FUN_0c4c0328 @ 0xc4c0328  (thumb)

undefined4
FUN_0c4c0328(int param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined4 uVar1;
  undefined2 auStack_278 [4];
  undefined1 auStack_270 [256];
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined2 uStack_16e;
  undefined1 auStack_168 [332];
  
  if (param_1 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(&uStack_170,0,0x150);
    func_0x0c4c8980(auStack_278,0,0x108);
    auStack_278[0] = param_3;
    func_0x0c4c8db0(auStack_270,param_4,param_5);
    uStack_170 = 8;
    uStack_16e = 10;
    uStack_16f = param_2;
    func_0x0c4c8db0(auStack_168,auStack_278,0x108);
    FUN_0c130d20(6,0x2cbb20a0,0x2cb7aa24,0x2cd27138,param_1);
    uVar1 = FUN_0c9e51d4(param_1,&uStack_170,0);
  }
  return uVar1;
}


