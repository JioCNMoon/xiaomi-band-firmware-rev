// FUN_0c1b0cbc @ 0xc1b0cbc  (thumb)

void FUN_0c1b0cbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_30 [2];
  undefined1 uStack_28;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_0c1acb30(param_1,0x280,0);
  iVar3 = 0x10;
  *(undefined4 *)(param_1 + 100) = 0x28;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined1 *)(iVar1 + 8) = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x20) + iVar3;
    iVar3 = iVar3 + 0x10;
    *(undefined1 *)(iVar1 + 8) = 0;
  } while (iVar3 != 0x280);
  iVar1 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x1c) = iVar1 + (*(int *)(param_1 + 100) + 0xffffffb) * 0x10;
  *(int *)(param_1 + 0x34) = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0x20000;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(iVar1 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x14) = param_1 + 0x34;
  *(int *)(param_1 + 0xc) = iVar1 + 0x10;
  *(int *)(param_1 + 0x38) = iVar1 + 0x150;
  uVar2 = FUN_0c1b1dc0(param_1);
  *(undefined1 *)(iVar4 + 0x30) = 0x45;
  *(undefined4 *)(iVar4 + 0x28) = uVar2;
  FUN_0c1b23c0(param_1,uVar2,2,0);
  uStack_28 = 0x48;
  aiStack_30[0] = param_1;
  FUN_0c1b2744(param_1,uVar2,1,0,aiStack_30);
  aiStack_30[0] = FUN_0c1b1dc0(param_1);
  uStack_28 = 0x45;
  FUN_0c1b2744(param_1,uVar2,2,0,aiStack_30);
  FUN_0c1b1624(param_1);
  FUN_0c1b29c8(param_1);
  FUN_0c1aae48(param_1);
  *(undefined1 *)(iVar4 + 0x40) = 0;
  *(undefined1 *)(iVar4 + 0x51) = 1;
  return;
}


