// FUN_0c9a0e08 @ 0xc9a0e08  (thumb)

void FUN_0c9a0e08(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x8d) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x5c) != 0) {
      ls_prop_change_sleep_state_cb(*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x70));
      FUN_0c9a0268(param_1);
      uVar2 = *(undefined4 *)(param_1 + 0x5c);
      iVar1 = func_0x0ca002b8(uVar2);
      if (iVar1 == 0) {
        func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cdba6d0,0x2cb349dc);
      }
      else {
        iVar1 = func_0x0ca00838();
        func_0x0ca006e8(uVar2,iVar1 + -1);
      }
    }
    return;
  }
  func_0x0ca00ac0(2,0x2ccab34c,0x37a,0x2cdba530,0x2ccab438);
  return;
}


