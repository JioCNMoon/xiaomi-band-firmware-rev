// FUN_0c0a64d0 @ 0xc0a64d0  (thumb)

void FUN_0c0a64d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = param_2 * 0xc + iVar1;
  if ((int)((uint)*(byte *)(iVar2 + 0x238) << 0x1f) < 0) {
    *(int *)(iVar1 + 0x230) = *(int *)(iVar1 + 0x230) - *(int *)(iVar2 + 0x240);
    lv_disp_is_invalidation_enabled(*(undefined4 *)(iVar2 + 0x23c));
    FUN_0c070790(*(undefined4 *)(iVar2 + 0x23c));
    func_0x0c4349c0(iVar2 + 0x238,0,0xc);
  }
  return;
}


