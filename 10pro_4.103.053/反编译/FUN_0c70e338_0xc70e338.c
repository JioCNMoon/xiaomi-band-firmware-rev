// FUN_0c70e338 @ 0xc70e338  (thumb)

void FUN_0c70e338(undefined4 *param_1)

{
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  undefined2 uStack_15a;
  undefined4 uStack_158;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc7a430,0x2cc7b4b4,0x2cdd5bb8,param_1[1],*param_1);
    func_0x0c596e18(auStack_170,0,0x160);
    uStack_168 = 0xc;
    auStack_170[0] = 0x90d07;
    uStack_160 = *param_1;
    uStack_158 = param_1[1];
    uStack_15c = 1;
    uStack_15a = 4;
    uStack_164 = 1;
    FUN_0c8ee6ac(auStack_170,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7a40c,0x2cc7b4b4,0x2cdd5bb8);
  return;
}


