// handle_command @ 0xc614549  (thumb)

void handle_command(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 < *(int *)(param_4 + 0x14)) {
    iVar1 = func_0x0c5f7a38(param_2);
    iVar2 = param_4 + param_3 * 0x1c;
    func_0x0c5f7aa4(param_2,0);
    if (*(int *)(iVar2 + 0x30) != 0) {
      func_0x0c5964a8(param_2);
      func_0x0c5964a8(iVar1,*(undefined4 *)(iVar2 + 0x30));
      func_0x0c595e50(param_2,*(undefined4 *)(iVar2 + 0x30),7,param_4);
      func_0x0c595e50(iVar1,*(undefined4 *)(iVar2 + 0x30),7,param_4);
    }
    if (iVar1 != 0) {
      func_0x0c5964b8(iVar1,4);
      if (*(int *)(param_4 + param_3 * 0x1c + 0x28) == 5) {
        func_0x0c88e544(*(undefined4 *)(param_4 + 0x10),iVar1);
      }
    }
    param_4 = param_4 + param_3 * 0x1c;
    func_0x0c5f7534(param_2,0,*(undefined4 *)(param_4 + 0x18),0,0,*(undefined1 *)(param_4 + 0x20));
  }
  return;
}


