// FUN_0c2ee848 @ 0xc2ee848  (thumb)

int FUN_0c2ee848(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int aiStack_24 [2];
  
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  aiStack_24[0] = (**(code **)(param_1 + 0x204))(param_1,0x67617370,param_2,0);
  if (aiStack_24[0] == 0) {
    aiStack_24[0] = FUN_0c2ddca8(param_2,4);
    if (aiStack_24[0] == 0) {
      uVar1 = FUN_0c2ddda0(param_2);
      *(undefined2 *)(param_1 + 0x230) = uVar1;
      uVar1 = FUN_0c2ddda0(param_2);
      *(undefined2 *)(param_1 + 0x232) = uVar1;
      FUN_0c2ddd60(param_2);
      if (1 < *(ushort *)(param_1 + 0x230)) {
        *(undefined2 *)(param_1 + 0x232) = 0;
        return 8;
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0x232);
      uVar4 = FUN_0c2de088(uVar4,4,0,uVar5,0,aiStack_24);
      *(undefined4 *)(param_1 + 0x234) = uVar4;
      if (aiStack_24[0] == 0) {
        aiStack_24[0] = FUN_0c2ddca8(param_2,uVar5 << 2);
        if (aiStack_24[0] == 0) {
          uVar2 = 0;
          puVar3 = (undefined2 *)(*(int *)(param_1 + 0x234) + 2);
          if (uVar5 != 0) {
            do {
              uVar1 = FUN_0c2ddda0(param_2);
              puVar3[-1] = uVar1;
              uVar1 = FUN_0c2ddda0(param_2);
              uVar2 = uVar2 + 1;
              *puVar3 = uVar1;
              puVar3 = puVar3 + 2;
            } while (uVar5 != uVar2);
          }
          FUN_0c2ddd60(param_2);
        }
      }
    }
  }
  return aiStack_24[0];
}


