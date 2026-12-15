// FUN_0c5910d4 @ 0xc5910d4  (thumb)

undefined4 * FUN_0c5910d4(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc));
  *puVar1 = 0x2cdbd7fc;
  puVar1[0x60] = 0x2cdbd8b4;
  if (0 < (int)puVar1[0x5e]) {
    FUN_0c2874e0();
    puVar1[0x5e] = 0xffffffff;
  }
  puVar1[0x60] = 0x2cdbd710;
  puVar1[0x7c] = 0x2cdbc3c0;
  if (0 < (int)puVar1[0x7d]) {
    FUN_0c5567c4(puVar1 + 0x7c);
  }
  FUN_0c556ac0(puVar1 + 0x7c);
  puVar1[0x72] = 0x2cdbc3c0;
  if (0 < (int)puVar1[0x73]) {
    FUN_0c5567c4(puVar1 + 0x72);
  }
  FUN_0c556ac0(puVar1 + 0x72);
  puVar1[0x6b] = 0x2cdbc3c0;
  if (0 < (int)puVar1[0x6c]) {
    FUN_0c5567c4(puVar1 + 0x6b);
  }
  FUN_0c556ac0(puVar1 + 0x6b);
  puVar1[0x61] = 0x2cdbc3c0;
  if (0 < (int)puVar1[0x62]) {
    FUN_0c5567c4(puVar1 + 0x61);
  }
  FUN_0c556ac0(puVar1 + 0x61);
  return puVar1;
}


