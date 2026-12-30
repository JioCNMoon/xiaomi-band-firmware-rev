// FUN_0c134740 @ 0xc134740  (thumb)

undefined4 FUN_0c134740(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0c45c87c(param_1,5);
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x808) + 0x18);
  if (*(int *)(param_1 + 0x74) != 0) {
    page_clicked_cb(param_1,5);
  }
  return uVar1;
}


