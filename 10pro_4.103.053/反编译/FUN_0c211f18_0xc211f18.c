// FUN_0c211f18 @ 0xc211f18  (thumb)

void FUN_0c211f18(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_24 [2];
  
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = iVar1 + 0x100;
    if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c276e3c(iVar2,0xc0);
      aiStack_24[0] = *(int *)(param_1 + 4);
      FUN_0c276d7c(iVar2,aiStack_24);
      *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
    FUN_0c276e3c(iVar2,0xb4);
    aiStack_24[0] = param_2;
    FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,aiStack_24,4);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x124) + param_2 * 0x14 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x104);
  }
  return;
}


