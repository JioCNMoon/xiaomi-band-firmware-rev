// __page_id__ @ 0xc32d658  (thumb)

void __page_id__(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined *puStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  iVar1 = FUN_0c32ce24(param_3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) << 0x1d < 0)) {
    iVar2 = FUN_0c32893c(iVar1,2,0);
    puStack_18 = &UNK_0c3a8c51;
    uStack_14 = *(undefined2 *)(iVar1 + 0xe);
    uStack_12 = (undefined1)*(undefined4 *)(iVar2 + 4);
    uStack_11 = 1;
    func_0x0c4266a0(&puStack_18,*(undefined2 *)(param_3 + 6));
  }
  func_0x0c070790(param_3);
  return;
}


