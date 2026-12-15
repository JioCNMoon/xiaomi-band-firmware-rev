// FUN_0c55e540 @ 0xc55e540  (thumb)

void FUN_0c55e540(int param_1)

{
  int iVar1;
  undefined1 auStack_78 [32];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  if (*(char *)(param_1 + 0x7c) == '\0') {
    return;
  }
  iVar1 = FUN_0c55dd78();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x7c) = 0;
    func_0x0c596e18(auStack_78,0,0x68);
    iVar1 = FUN_0ca29b30(*(undefined4 *)(param_1 + 4),auStack_78);
    if (iVar1 == 0) {
      *(undefined8 *)(param_1 + 0x80) = uStack_40;
      *(undefined4 *)(param_1 + 0x90) = uStack_58;
      *(undefined4 *)(param_1 + 0x94) = uStack_54;
      *(undefined4 *)(param_1 + 0x88) = uStack_38;
      return;
    }
  }
  return;
}


