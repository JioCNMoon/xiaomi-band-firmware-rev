// FUN_0c1402c0 @ 0xc1402c0  (thumb)

undefined4 FUN_0c1402c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c1400fc(*(undefined4 *)(param_1 + 4));
  FUN_0c141b40();
  iVar2 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar2 + 0x3c) = 0;
  if ((*(char *)(iVar2 + 0x40) == '\x04') || (*(char *)(iVar2 + 0x40) == '\t')) {
    iVar1 = FUN_0c13923c(*(undefined4 *)(iVar2 + 0x90),iVar2 + 8,iVar2 + 0xc);
    *(int *)(iVar2 + 0xa8) = iVar1;
    if (iVar1 != 0) {
      FUN_0c13e904(iVar2);
      *(undefined2 *)(*(int *)(iVar2 + 0xa8) + 0x14) = 0x12d3;
      *(undefined **)(*(int *)(iVar2 + 0xa8) + 0xc) = &UNK_0c200229;
      *(int *)(*(int *)(iVar2 + 0xa8) + 0x10) = iVar2;
      FUN_0c13c6d4(*(undefined4 *)(iVar2 + 0x90));
      *(undefined4 *)(param_1 + 4) = 0;
      truncated();
      return 0;
    }
  }
  FUN_0c140464(iVar2,0x40);
  FUN_0c13e91c(iVar2);
  *(undefined4 *)(param_1 + 4) = 0;
  truncated();
  return 0;
}


