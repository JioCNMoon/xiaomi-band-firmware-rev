// FUN_0c1140dc @ 0xc1140dc  (thumb)

undefined4 FUN_0c1140dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c122e30(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104));
  if (-1 < iVar1) {
    return 0;
  }
  uVar2 = trans_service_info_frame();
  return uVar2;
}


