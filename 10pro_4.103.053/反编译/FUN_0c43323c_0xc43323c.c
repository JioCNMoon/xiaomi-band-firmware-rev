// FUN_0c43323c @ 0xc43323c  (thumb)

undefined4 FUN_0c43323c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x84) + 4);
  iVar1 = *(int *)(iVar2 + 0x38);
  iVar2 = iVar2 + 0x34;
  while( true ) {
    if (iVar2 == iVar1) {
      FUN_0c45306c();
      FUN_0c45306c(*(undefined4 *)(param_2 + 0x84));
      FUN_0c33fba4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_2 + 0x88));
      FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
      return 0;
    }
    if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x84)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c45306c();
  FUN_0c45306c(*(undefined4 *)(param_2 + 0x84));
  FUN_0c33fba4(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_2 + 0x88));
  FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
  if (iVar2 != iVar1) {
    FUN_0c33f870(*(undefined4 *)(param_1 + 0x88));
  }
  return 0;
}


