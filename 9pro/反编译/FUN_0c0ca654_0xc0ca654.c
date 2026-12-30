// FUN_0c0ca654 @ 0xc0ca654  (thumb)

int FUN_0c0ca654(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int aiStack_24 [2];
  
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  aiStack_24[0] = (**(code **)(param_1 + 0x204))(param_1,0x67617370,param_2,0);
  if (aiStack_24[0] == 0) {
    aiStack_24[0] = FUN_0c0b6cf8(param_2,4);
    if (aiStack_24[0] == 0) {
      uVar1 = FUN_0c0b624c(param_2);
      *(undefined2 *)(param_1 + 0x230) = uVar1;
      uVar1 = FUN_0c0b624c(param_2);
      *(undefined2 *)(param_1 + 0x232) = uVar1;
      FUN_0c0b6dca(param_2);
      if (*(ushort *)(param_1 + 0x230) < 2) {
        uVar4 = (uint)*(ushort *)(param_1 + 0x232);
        uVar5 = FUN_0c0b6396(uVar5,4,0,uVar4,0,aiStack_24);
        *(undefined4 *)(param_1 + 0x234) = uVar5;
        if (aiStack_24[0] == 0) {
          aiStack_24[0] = FUN_0c0b6cf8(param_2,uVar4 << 2);
          if (aiStack_24[0] == 0) {
            puVar3 = *(undefined2 **)(param_1 + 0x234);
            for (uVar2 = 0; uVar2 < uVar4; uVar2 = uVar2 + 1) {
              uVar1 = FUN_0c0b624c(param_2);
              *puVar3 = uVar1;
              uVar1 = FUN_0c0b624c(param_2);
              puVar3[1] = uVar1;
              puVar3 = puVar3 + 2;
            }
            FUN_0c0b6dca();
          }
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x232) = 0;
        aiStack_24[0] = 8;
      }
    }
  }
  return aiStack_24[0];
}


