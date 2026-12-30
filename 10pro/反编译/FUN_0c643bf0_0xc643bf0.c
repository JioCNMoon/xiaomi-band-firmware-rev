// FUN_0c643bf0 @ 0xc643bf0  (thumb)

void FUN_0c643bf0(int param_1)

{
  int iVar1;
  
  if (param_1 < 2) {
    FUN_0c130d20(6,0x2cc11c5c,0x2cb9da58,0x2cd49d0c,param_1);
    iVar1 = param_1 * 0x2f0;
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
    *(undefined4 *)(param_1 * 0x2f0 + 0x20125cc0) = 0;
    return;
  }
  FUN_0c130d20(3,0x2cc11c20,0x2cb9da58,0x2cd49d0c,param_1);
  return;
}


