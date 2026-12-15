// FUN_0c5c4d8c @ 0xc5c4d8c  (thumb)

void FUN_0c5c4d8c(int param_1)

{
  int iVar1;
  undefined *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0cad7d98();
    *(undefined4 *)(param_1 + 8) = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      FUN_0c2874e0();
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
    iVar1 = param_1 + 4;
    puStack_24 = (undefined *)0xc5c404d;
    uStack_1c = 0;
    iStack_20 = param_1;
    FUN_0c560f8c(iVar1,0x2cd93e0c,&puStack_24,0x19,0);
    puStack_24 = &UNK_0c5c5565;
    uStack_1c = 0;
    iStack_20 = param_1;
    FUN_0c560f8c(iVar1,0x2ce0a828,&puStack_24,0,1);
    puStack_24 = (undefined *)0xc5c3e11;
    uStack_1c = 0;
    iStack_20 = param_1;
    FUN_0c560f8c(iVar1,0x2cd80e58,&puStack_24,0,0);
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c561020(iVar1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 2;
  }
  return;
}


