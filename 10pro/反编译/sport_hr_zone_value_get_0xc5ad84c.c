// sport_hr_zone_value_get @ 0xc5ad84c  (FUN_0c3a2658)

undefined4 sport_hr_zone_value_get(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_118 [260];
  
  param_2 = param_2 + 1;
  if (0x12 < param_2) {
    func_0x0c130d20(3,0x2cbe8020,0x2cbe6f9c,0x2cd3e878);
    return 0;
  }
  uVar1 = func_0x0c408514();
  func_0x0c130ab8(auStack_118,*(undefined4 *)(*(int *)(param_2 * 4 + 0x200dc1bc) + 0x10),0x100);
  puVar2 = (undefined1 *)func_0x0c130bb0(auStack_118,10);
  puVar3 = auStack_118;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    puVar3 = puVar2 + 1;
  }
  func_0x0c408560(uVar1,0,auStack_118,puVar3,0,0,3);
  func_0x0c4c83f0(uVar1,&UNK_0c66d68d,7,*(undefined4 *)(param_2 * 4 + 0x200dc1bc));
  return uVar1;
}


