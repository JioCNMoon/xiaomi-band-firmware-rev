// FUN_0c487828 @ 0xc487828  (thumb)

void FUN_0c487828(int param_1,int param_2)

{
  int iVar1;
  int aiStack_38 [3];
  undefined *puStack_2c;
  undefined *puStack_28;
  
  iVar1 = (**(code **)(iRam200eb658 + 0x4c))(*(undefined2 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    if (param_2 == 1) {
      func_0x0c4c8980(aiStack_38,0,0x20);
      aiStack_38[0] = (uint)*(ushort *)(iVar1 + 0x16) << 0x10;
      aiStack_38[1] = 3;
      puStack_2c = &UNK_0c4c3319;
      puStack_28 = &UNK_0c4c3301;
      aiStack_38[2] = param_1;
      Waitobj(aiStack_38);
      return;
    }
    if (param_2 == 4) {
      FUN_0c130d20(4,0x2cba7080,0x2cba706c,0x2cd23d9c);
      return;
    }
    if (param_2 != 0) {
      FUN_0c130d20(6,0x2cba70c0,0x2cba699c,0x2cd23d9c,param_2);
      return;
    }
    if (*(char *)(*(int *)(iVar1 + 4) + 0x1e) != '\0') {
      FUN_0c4033fc((uint)*(ushort *)(iVar1 + 0x16) << 0x10);
    }
  }
  return;
}


