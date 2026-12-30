// get_app @ 0xc113c18  (thumb)

undefined4 get_app(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c12330c(*(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
  if (-1 < iVar1) {
    return 0;
  }
  uVar2 = trans_service_info_frame();
  return uVar2;
}


