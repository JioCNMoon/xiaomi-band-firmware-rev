// render_devices_list @ 0xc1c19b0  (thumb)

undefined4 render_devices_list(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == -1) {
    uVar1 = 0;
    iVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 * 8 + 0x200bf410);
    *(undefined4 *)(param_1 * 8 + 0x200bf410) = 0;
    iVar2 = param_1 * 8 + 0x200bf410;
  }
  if (param_1 != -1) {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  return uVar1;
}


