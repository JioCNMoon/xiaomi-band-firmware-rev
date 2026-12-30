// FUN_0c3ba570 @ 0xc3ba570  (thumb)

void FUN_0c3ba570(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined2 auStack_40 [2];
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x22);
  if (uVar4 == 0) {
    FUN_0c130d20(6,0x2cb7a570,0x2cb7a3e0,*(undefined1 *)(param_1 + 0x2e));
    bVar1 = *(byte *)(param_1 + 0x2e);
    bVar2 = *(byte *)(param_1 + 0x20);
    iVar3 = FUN_0c3b3a54();
    if (0 < iVar3) {
      func_0x0c4c8980(auStack_40,0,0x20);
      uStack_3c = FUN_0c131664(0);
      uStack_28 = (uint)*(byte *)(param_1 + 0x20);
      auStack_40[0] = 0x503;
      uStack_38 = (uint)bVar1;
      uStack_34 = uVar4;
      uStack_30 = (uint)bVar2;
      uStack_2c = uVar4;
      FUN_0c2297a0(iVar3,auStack_40,uRam2cd11338);
    }
  }
  else {
    FUN_0c130d20(6,0x2cb7a55c,0x2cb7a3e0,*(undefined1 *)(param_1 + 0x2e));
    bVar1 = *(byte *)(param_1 + 0x2e);
    bVar2 = *(byte *)(param_1 + 0x20);
    iVar3 = FUN_0c3b3a54();
    if (0 < iVar3) {
      func_0x0c4c8980(auStack_40,0,0x20);
      uStack_3c = FUN_0c131664(0);
      uStack_28 = (uint)*(byte *)(param_1 + 0x20);
      auStack_40[0] = 0x303;
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_38 = (uint)bVar1;
      uStack_30 = (uint)bVar2;
      FUN_0c2297a0(iVar3,auStack_40,uRam2cd11338);
      FUN_0c130d20(4,0x2cb7a46c,0x2cb7a3e0,3,(uint)bVar1,0);
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46404,0);
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    FUN_0c130d20(6,0x2cb7a418,0x2cb7a3e0);
  }
  return;
}


