// FUN_0c1bb3d0 @ 0xc1bb3d0  (thumb)

void FUN_0c1bb3d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  
  iVar1 = send_search_devices_cmd(*param_1);
  FUN_0c1c0ad4(*(undefined4 *)(iVar1 + 0x10),0x29,0);
  FUN_0c1c0ad4(*(undefined4 *)(iVar1 + 0x14),0x2a,0);
  if ((*(int *)(iVar1 + 0x14) != 0) && ((int)((uint)*(byte *)(iVar1 + 0x28) << 0x1e) < 0)) {
    FUN_0c1c2784();
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(byte *)(iVar1 + 0x28) = *(byte *)(iVar1 + 0x28) & 0xfe;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  FUN_0c45d264(*unaff_r5,0x60);
  FUN_0c1bb38a(*(undefined4 *)(iVar1 + 0x10));
  return;
}


