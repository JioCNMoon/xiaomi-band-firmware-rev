// FUN_0c11413c @ 0xc11413c  (thumb)

void FUN_0c11413c(int param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_0c122ee8(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104));
  if (-1 < lVar1) {
    *(longlong *)(param_1 + 8) = lVar1;
    return;
  }
  trans_service_info_frame();
  return;
}


