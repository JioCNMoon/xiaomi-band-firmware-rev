// FUN_0c61cad4 @ 0xc61cad4  (thumb)

void FUN_0c61cad4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_30 [2];
  undefined1 uStack_28;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_0c6189a4(param_1,0x280,0);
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
  uVar2 = FUN_0c61dbe0(param_1);
  *(undefined1 *)(iVar4 + 0x30) = 0x45;
  *(undefined4 *)(iVar4 + 0x28) = uVar2;
  FUN_0c61e1d8(param_1,uVar2,2,0);
  uStack_28 = 0x48;
  aiStack_30[0] = param_1;
  FUN_0c61e548(param_1,uVar2,1,0,aiStack_30);
  aiStack_30[0] = FUN_0c61dbe0(param_1);
  uStack_28 = 0x45;
  FUN_0c61e548(param_1,uVar2,2,0,aiStack_30);
  FUN_0c61d41c(param_1);
  FUN_0c61e7cc(param_1);
  FUN_0c616cd0(param_1);
  *(undefined1 *)(iVar4 + 0x40) = 0;
  *(undefined1 *)(iVar4 + 0x51) = 1;
  return;
}


