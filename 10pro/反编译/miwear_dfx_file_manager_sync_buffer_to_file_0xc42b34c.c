// miwear_dfx_file_manager_sync_buffer_to_file @ 0xc42b34c  (FUN_0c3a2658)

void miwear_dfx_file_manager_sync_buffer_to_file(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 *puStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8310(param_1);
  if (iVar2 != 0) {
    func_0x0c130d20(6,0x2cb93bf4,0x2cb9406c,0x2cd1de98,iVar1);
    uStack_48 = *(undefined4 *)(iVar2 + 0x2c);
    func_0x0c130d20(6,0x2cb93c14,0x2cb9406c,0x2cd1de98,iVar2,uStack_48);
    if (iVar1 == 4) {
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_30 = 0xca46249;
      uStack_24 = 0xca462d9;
      uStack_3e = 0x1b;
      puStack_38 = &uStack_48;
      (*pcRam200eb6e4)(auStack_44);
      func_0x0c4c8458(param_1);
      return;
    }
  }
  return;
}


