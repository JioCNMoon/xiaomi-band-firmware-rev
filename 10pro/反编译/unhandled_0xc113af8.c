// unhandled @ 0xc113af8  (thumb)

undefined4 unhandled(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c123bc8(*(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
  if (-1 < iVar1) {
    return 0;
  }
  uVar2 = trans_service_info_frame();
  return uVar2;
}


