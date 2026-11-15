// FUN_0c028bc0 @ 0xc028bc0  (FUN_0c3a2658)

void FUN_0c028bc0(uint param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = iRam200b24d4;
  if ((param_1 < 0x5e) && (pcVar1 = *(code **)(param_1 * 8 + 0x200b2088), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2,*(undefined4 *)(param_1 * 8 + 0x200b208c));
    iVar2 = *(int *)(iVar2 + 0x40);
  }
  else {
    (*(code *)0x29ce31)(param_1,param_2,0);
    iVar2 = *(int *)(iVar2 + 0x40);
  }
  if (iVar2 << 0x15 < 0) {
    func_0x0c0293ac();
  }
  else if (*(int *)(iRam200b24d4 + 0x40) << 0x15 < 0) {
    func_0x0c0293ac();
  }
  return;
}


