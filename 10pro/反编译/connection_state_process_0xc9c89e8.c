// connection_state_process @ 0xc9c89e8  (thumb)

void connection_state_process(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  uVar2 = *(undefined4 *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x84) == '\0') {
    if (*(int *)(param_1 + 0x8c) == 0) {
      uStack_14 = CONCAT22(CONCAT11(uStack_14._3_1_,*(undefined1 *)(param_1 + 0x8a)),
                           *(undefined2 *)(param_1 + 0x88));
      func_0x0ca000a0(param_1,uStack_14);
      return;
    }
    func_0x0ca00230(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x10));
  }
  else if (*(char *)(param_1 + 0x84) == '\x01') {
    if (*(int *)(param_1 + 0x8c) != 0) {
      func_0x0ca00230(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x10));
    }
    iVar1 = func_0x0ca005e0(uVar2);
    if (iVar1 != 0) {
      func_0x0ca00540(param_1);
      return;
    }
    func_0x0ca000c0(param_1,1);
  }
  return;
}


