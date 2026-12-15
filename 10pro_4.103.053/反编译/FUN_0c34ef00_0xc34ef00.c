// FUN_0c34ef00 @ 0xc34ef00  (thumb)

void FUN_0c34ef00(undefined4 param_1,undefined1 param_2,uint *param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined4 *puVar1;
  undefined1 auStack_2fc [60];
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined2 uStack_2b8;
  undefined2 uStack_2b6;
  uint uStack_2b4;
  uint uStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  undefined1 uStack_2a0;
  
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  puVar1 = (undefined4 *)FUN_0c362828(param_1);
  uStack_2c0 = puVar1[2];
  uStack_2bc = puVar1[3];
  uStack_2b6 = param_5;
  if (param_3 == (uint *)0x0) {
    uStack_2b4 = uStack_2b4 & 0xffffff00;
  }
  else {
    uStack_2b4 = *param_3;
    uStack_2b0 = param_3[1];
    uStack_2ac = param_3[2];
    uStack_2a8 = param_3[3];
    uStack_2a4 = param_3[4];
  }
  uStack_2b8 = param_4;
  uStack_2a0 = param_2;
  FUN_0c34c0e0(*puVar1,auStack_2fc,0x131);
  return;
}


