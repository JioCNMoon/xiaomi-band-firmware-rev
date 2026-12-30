// sport_stats_control_behavior @ 0xc5ad7c0  (thumb)

void sport_stats_control_behavior(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_118 [260];
  
  param_3 = param_3 + 1;
  if (0x12 < param_3) {
    FUN_0c130d20(3,0x2cbe8020,0x2cbe6f9c,0x2cd3e884);
    return;
  }
  FUN_0c130ab8(auStack_118,*(undefined4 *)(*(int *)(param_3 * 4 + 0x200dc1bc) + 0x10),0x100);
  puVar1 = (undefined1 *)FUN_0c130bb0(auStack_118,10);
  puVar2 = auStack_118;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    puVar2 = puVar1 + 1;
  }
  FUN_0c408904(param_2,0,auStack_118,puVar2,0,0);
  func_0x0c4c9570(param_2,&UNK_0c66d68d);
  func_0x0c4c83f0(param_2,&UNK_0c66d68d,7,*(undefined4 *)(param_3 * 4 + 0x200dc1bc));
  return;
}


