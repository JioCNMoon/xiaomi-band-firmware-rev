// FUN_0cad35c8 @ 0xcad35c8  (thumb)

void FUN_0cad35c8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce194f9,0x2ce194e7,(int)cRam2ce47c6c,0x2ce194f9,param_2);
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
  FUN_0cacc6f8(param_1[8]);
  FUN_0cacc6f8(param_1[9]);
  FUN_0cacc6f8(param_1[10]);
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x5b,0x2cd106f8,
               unaff_r4,in_lr);
  return;
}


