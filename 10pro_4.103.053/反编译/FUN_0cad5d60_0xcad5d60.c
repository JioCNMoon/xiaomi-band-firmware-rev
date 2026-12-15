// FUN_0cad5d60 @ 0xcad5d60  (thumb)

void FUN_0cad5d60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce19a02,0x2ce199e2,(int)cRam2ce47c6c,0x2ce19a02,param_2);
    return;
  }
  param_1[4] = 0x40000000;
  param_1[5] = 0x40000000;
  param_1[6] = 0x40000000;
  param_1[7] = 0x40000000;
  FUN_0cacc6f8(*param_1);
  FUN_0cacc6f8(param_1[1]);
  FUN_0cacc6f8(param_1[2]);
  FUN_0cacc6f8(param_1[3]);
  FUN_0c561498(param_1 + 8,0,800);
  FUN_0c561498(param_1 + 0xd0,0,0x10);
  iVar1 = param_1[0xd4];
  if (iVar1 == 0) {
    FUN_0c561638(4,0x2ce19c0f,0x2ce19bf5,(int)cRam2ce47c6c,0x2ce19c0f,extraout_r1,unaff_r4,in_lr);
    return;
  }
  FUN_0c561498(*(undefined4 *)(iVar1 + 0x180),0,0xc80);
  FUN_0c561498(*(undefined4 *)(iVar1 + 0x184),0,0xc80);
  FUN_0c561498(iVar1,0,0x40);
  (*(code *)0x2767f5)(iVar1 + 0x80,0,0x40);
  return;
}


