// focus_systray_push @ 0xc12c860  (thumb)

uint focus_systray_push(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1e) < 0) && (-1 < *(char *)(param_1 + 0x66b))) {
    uVar1 = *(uint *)(param_1 + 0x848);
    if (uVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      uVar1 = free_incoming_data(uVar1,*(undefined4 *)(iVar2 + 0x5c));
      if (uVar1 != 0) {
        if (*(int *)(param_1 + 0x84c) == *(int *)(iVar2 + 0x2d0)) {
          uVar1 = (uint)(*(int *)(*(int *)(iVar2 + 0x230) + 0x44) == *(int *)(param_1 + 0x850));
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1 & 1;
}


