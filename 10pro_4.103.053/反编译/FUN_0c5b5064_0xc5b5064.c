// FUN_0c5b5064 @ 0xc5b5064  (thumb)

undefined4 * FUN_0c5b5064(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puStack_20;
  undefined4 *puStack_1c;
  
  FUN_0c5b4c84();
  *param_1 = 0x2cdbeca8;
  uVar2 = FUN_0c54f0e0(param_2);
  param_1[6] = uVar2;
  puStack_20 = (undefined *)0xc5b4cf5;
  puStack_1c = param_1 + 2;
  param_1[2] = 0;
  param_1[7] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar2 = FUN_0c560fb0(param_1 + 6);
  param_1[5] = uVar2;
  uVar2 = FUN_0c54f0e0(param_2);
  param_1[0x14] = uVar2;
  param_1[0x15] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_1;
  puStack_20 = &UNK_0c5b5b15;
  puStack_1c = param_1 + 8;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0x12] = 0xc5b4d3d;
  *(undefined2 *)(param_1 + 8) = 0x100;
  uVar3 = FUN_0c560fb0(param_1 + 0x14,0xffffffff,60000,0,60000,0,&puStack_20,0);
  uVar1 = uRam2cdbeccc;
  uVar2 = uRam2cdbecc8;
  *(undefined4 *)((int)param_1 + 0x5a) = uRam2cdbecc4;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0xf] = uVar3;
  *(undefined4 *)((int)param_1 + 0x5e) = uVar2;
  *(undefined4 *)((int)param_1 + 0x62) = uVar1;
  return param_1;
}


