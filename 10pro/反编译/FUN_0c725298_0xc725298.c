// FUN_0c725298 @ 0xc725298  (thumb)

undefined4 FUN_0c725298(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  iVar2 = FUN_0c714708(0x2cc2a054);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0c6427d0(0x2cc2a060,0x2cd9f164,uVar1,*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 0xe));
  return 0;
}


