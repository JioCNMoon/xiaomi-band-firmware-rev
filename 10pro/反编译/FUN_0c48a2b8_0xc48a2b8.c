// FUN_0c48a2b8 @ 0xc48a2b8  (thumb)

void FUN_0c48a2b8(undefined4 param_1)

{
  int iVar1;
  undefined2 uStack_1a4;
  undefined4 uStack_1a2;
  undefined4 uStack_19e;
  undefined4 uStack_19a;
  undefined4 uStack_196;
  undefined4 uStack_192;
  undefined1 auStack_18c [16];
  undefined4 *puStack_17c;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  undefined2 *puStack_154;
  
  FUN_0c130d20(6,0x2cba8318,0x2cba699c,0x2cd240b0,param_1);
  func_0x0c4c8980(auStack_168,0,0x150);
  auStack_168[0] = 0x160614;
  uStack_160 = 5;
  iVar1 = FUN_0c48a79c(param_1,auStack_18c);
  if (iVar1 == 0) {
    uStack_1a4 = 0x14;
    uStack_1a2 = *puStack_17c;
    uStack_19e = puStack_17c[1];
    uStack_19a = puStack_17c[2];
    uStack_196 = puStack_17c[3];
    uStack_192 = puStack_17c[4];
    puStack_154 = &uStack_1a4;
    uStack_158 = param_1;
    FUN_0c9e5204(auStack_168,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cba8298,0x2cba699c,0x2cd240b0,param_1);
  return;
}


