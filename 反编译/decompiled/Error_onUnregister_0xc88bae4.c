/* Error_onUnregister @ 0xc88bae4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Error_onUnregister(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack00000004;
  int iStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  undefined1 *puStack00000014;
  int *piStack00000018;
  
  iStack00000008 = _DAT_0c88bb34;
  puStack00000014 = (undefined1 *)&stack0x00000004;
  uStack00000004 = param_3;
  iStack0000000c = param_1;
  uStack00000010 = param_2;
  piStack00000018 = &stack0x00000008;
  func_0x0c88e3c8(*(int *)(param_1 + 4) + 0x4c,&stack0x00000008);
  if (piStack00000018 != &stack0x00000008) {
    if (piStack00000018 != (int *)0x0) {
      (**(code **)(*piStack00000018 + 0x14))();
    }
    func_0x0c8a9d4c(*(undefined4 *)(param_1 + 4));
    return;
  }
  (**(code **)(iStack00000008 + 0x10))();
  func_0x0c8a9d4c(*(undefined4 *)(param_1 + 4));
  return;
}

