// FUN_0c69c088 @ 0xc69c088  (thumb)

void FUN_0c69c088(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c36f218(4,0x2ccd0645,0x2ccd0633,(int)cRam2cd5489c,0x2ccd0645,param_2);
    return;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x10] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  FUN_0c6951d4(param_1[8]);
  FUN_0c6951d4(param_1[9]);
  FUN_0c6951d4(param_1[10]);
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x5b,0x2cc1f240,
               unaff_r4,in_lr);
  return;
}


