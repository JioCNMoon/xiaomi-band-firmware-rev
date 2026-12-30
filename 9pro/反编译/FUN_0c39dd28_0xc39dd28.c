// FUN_0c39dd28 @ 0xc39dd28  (thumb)

undefined4 FUN_0c39dd28(int param_1)

{
  int iStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    iStack_24 = *(int *)(param_1 + 0x14);
  }
  else {
    iStack_24 = param_1 + 0xd;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    iStack_20 = *(int *)(param_1 + 0x20);
  }
  else {
    iStack_20 = param_1 + 0x19;
  }
  uStack_1c = *(undefined1 *)(param_1 + 0x24);
  uStack_18 = 0x400;
  uStack_14 = 0;
  piStack_10 = &iStack_24;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_18);
  return 0;
}


