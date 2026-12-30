// FUN_0c643c08 @ 0xc643c08  (thumb)

void FUN_0c643c08(void)

{
  int iVar1;
  int unaff_r5;
  
  FUN_0c130d20();
  iVar1 = unaff_r5 * 0x2f0;
  *(undefined4 *)(iVar1 + 0x20125c58) = 0;
  *(undefined2 *)(iVar1 + 0x20125c5c) = 0;
  *(undefined4 *)(iVar1 + 0x20125c70) = 0;
  *(undefined4 *)(iVar1 + 0x20125c74) = 0;
  *(undefined4 *)(iVar1 + 0x20125c54) = 0xffffffff;
  *(undefined1 *)(iVar1 + 0x20125cb8) = 1;
  *(undefined4 *)(iVar1 + 0x20125c50) = 0;
  *(undefined4 *)(iVar1 + 0x20125c5e) = 0;
  *(undefined4 *)(iVar1 + 0x20125c62) = 0;
  *(undefined4 *)(iVar1 + 0x20125c66) = 0;
  *(undefined4 *)(iVar1 + 0x20125c6a) = 0;
  func_0x0c4c8980(iVar1 + 0x20125c78,0,0x40);
  if (*(int *)(iVar1 + 0x20125cbc) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(iVar1 + 0x20125cbc) = 0;
  }
  *(undefined4 *)(unaff_r5 * 0x2f0 + 0x20125cc0) = 0;
  return;
}


