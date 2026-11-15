//  @ 0xc13b1d6  (thumb)

void FUN_0c13b1d6(int param_1)

{
  int iVar1;
  undefined1 auStack_428 [20];
  undefined1 auStack_414 [1028];
  
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined1 **)(*(int *)(param_1 + 0x30) + 0x834) = auStack_414;
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x48c) = 0x400;
    while( true ) {
      iVar1 = on_destroy(param_1);
      if (iVar1 == 0) break;
      func_0x0c124b5c(*(int *)(param_1 + 0x30),auStack_428);
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x208) << 0x19)) {
        *(byte *)(iVar1 + 0x208) = *(byte *)(iVar1 + 0x208) | 0x40;
      }
      alarm_list_data_refresh(*(undefined4 *)(param_1 + 0x30),iVar1,1);
      insert_item_to_list(*(undefined4 *)(param_1 + 0x30),iVar1,0);
      func_0x0c124ba6(auStack_428);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x834) = 0;
    func_0x0c124b5c(*(undefined4 *)(param_1 + 0x30),auStack_428);
    iVar1 = *(int *)(param_1 + 0x30);
    clear_ota_page_context(iVar1,*(undefined4 *)(iVar1 + 100));
    func_0x0c47ef10((int *)(param_1 + 0x30));
    func_0x0c124ba6(auStack_428);
  }
  return;
}


