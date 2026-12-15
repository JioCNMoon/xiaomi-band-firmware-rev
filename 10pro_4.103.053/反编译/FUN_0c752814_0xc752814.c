// FUN_0c752814 @ 0xc752814  (thumb)

void FUN_0c752814(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined1 auStack_15c [4];
  undefined2 uStack_158;
  undefined2 uStack_156;
  undefined4 uStack_150;
  undefined *puStack_148;
  undefined1 *puStack_144;
  undefined *puStack_13c;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  
  FUN_0c870834(auStack_130);
  uStack_128 = 0x33;
  uStack_10c = param_1;
  uStack_108 = param_2;
  func_0x0c596e18(auStack_15c,0,0x2c);
  uStack_158 = 0x55;
  puStack_148 = &UNK_0c871e81;
  puStack_13c = &UNK_0c871f11;
  uStack_156 = param_3;
  uStack_150 = param_4;
  puStack_144 = auStack_130;
  (*pcRam200eae94)(auStack_15c);
  (**(code **)(iRam200eade4 + 0x50))(0x10000,param_1,param_2);
  return;
}


