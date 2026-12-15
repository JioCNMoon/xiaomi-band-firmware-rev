// FUN_0c2a1290 @ 0xc2a1290  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2a1290(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int aiStack_30 [2];
  undefined1 auStack_28 [16];
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(iVar3 + 300);
  aiStack_30[0] = -1;
  aiStack_30[1] = 0x10;
  iVar1 = FUN_0ca5cc38(uVar4,auStack_28,aiStack_30 + 1);
  if (iVar1 == 0) {
    aiStack_30[1] = 0x10;
    aiStack_30[0] = FUN_0ca440dc(uVar4,auStack_28,aiStack_30 + 1);
  }
  if (aiStack_30[0] == -1) {
    FUN_0c29cd8c(param_1,0x2cbe96a4);
    iVar1 = 0x1e;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbe96c8);
    }
    *(byte *)(iVar3 + 0x1c1) = *(byte *)(iVar3 + 0x1c1) & 0xdf;
    FUN_0c2b6a4c(aiStack_30[0],1);
    iVar1 = FUN_0c296a54(param_1,iVar3,1,aiStack_30);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x184) != 0)) {
      FUN_0c2b662c(param_1,1);
      iVar2 = (**(code **)(param_1 + 0x184))(*(undefined4 *)(param_1 + 0x188),aiStack_30[0],1);
      FUN_0c2b662c(param_1,0);
      if (iVar2 != 0) {
        FUN_0c296d58(param_1,1);
        FUN_0c296d14(param_1,iVar3,1);
        iVar1 = 0x2a;
      }
    }
  }
  return iVar1;
}


