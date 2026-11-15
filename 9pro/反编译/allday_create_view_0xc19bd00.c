// allday_create_view @ 0xc19bd00  (thumb)

void allday_create_view(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_80 [96];
  undefined1 uStack_20;
  
  func_0x0c4349f0(auStack_80,param_2,0x68);
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x44);
  for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x40); puVar2 != puVar1;
      puVar1 = puVar1 + 1) {
    uStack_20 = (undefined1)*puVar1;
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x1c),auStack_80);
  }
  return;
}


