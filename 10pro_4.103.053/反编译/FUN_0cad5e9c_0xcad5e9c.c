// FUN_0cad5e9c @ 0xcad5e9c  (thumb)

void FUN_0cad5e9c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce19a02,0x2ce19a40,(int)cRam2ce47c6c,0x2ce19a02);
    return;
  }
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[5] = 0x3ef5c28f;
  *(undefined1 *)(param_1 + 8) = 6;
  *param_1 = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_0c561498(param_1 + 0xe,0,0x10,0,param_1,param_2);
  FUN_0c561498(param_1 + 0x14,0,0x10);
  puVar3 = param_1 + 0x1b;
  do {
    puVar1 = puVar3 + 1;
    FUN_0cacc6f8(*puVar1);
    FUN_0cacc6f8(puVar3[5]);
    puVar3 = puVar1;
  } while (puVar1 != param_1 + 0x1f);
  FUN_0cacc6f8(param_1[0x1a]);
  FUN_0cacc6f8(param_1[0x1b]);
  puVar3 = (undefined4 *)param_1[0x24];
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c561638(4,0x2ce19a02,0x2ce199e2,(int)cRam2ce47c6c,0x2ce19a02,extraout_r1_00,unaff_r4,in_lr)
    ;
    return;
  }
  puVar3[4] = 0x40000000;
  puVar3[5] = 0x40000000;
  puVar3[6] = 0x40000000;
  puVar3[7] = 0x40000000;
  FUN_0cacc6f8(*puVar3);
  FUN_0cacc6f8(puVar3[1]);
  FUN_0cacc6f8(puVar3[2]);
  FUN_0cacc6f8(puVar3[3]);
  FUN_0c561498(puVar3 + 8,0,800);
  FUN_0c561498(puVar3 + 0xd0,0,0x10);
  iVar2 = puVar3[0xd4];
  if (iVar2 == 0) {
    FUN_0c561638(4,0x2ce19c0f,0x2ce19bf5,(int)cRam2ce47c6c,0x2ce19c0f,extraout_r1,unaff_r4,in_lr);
    return;
  }
  FUN_0c561498(*(undefined4 *)(iVar2 + 0x180),0,0xc80);
  FUN_0c561498(*(undefined4 *)(iVar2 + 0x184),0,0xc80);
  FUN_0c561498(iVar2,0,0x40);
  (*(code *)0x2767f5)(iVar2 + 0x80,0,0x40);
  return;
}


