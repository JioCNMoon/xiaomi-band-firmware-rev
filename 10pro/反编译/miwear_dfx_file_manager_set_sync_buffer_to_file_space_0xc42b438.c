// miwear_dfx_file_manager_set_sync_buffer_to_file_space @ 0xc42b438  (thumb)

void miwear_dfx_file_manager_set_sync_buffer_to_file_space(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c8210();
  iVar3 = iVar1;
  FUN_0c130d20(6,0x2cb93bf4,0x2cb9406c,0x2cd1deb0,iVar1);
  if (iVar1 != 4) {
    return;
  }
  if (cRam2010eb58 == '\0') {
    uVar2 = func_0x0c4c8310(param_1);
    func_0x0c4c8980(auStack_44,0,0x2c);
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    uStack_40 = 0x1b0001;
    uStack_38 = uVar2;
    (*pcRam200eb6e4)(auStack_44);
    func_0x0c4c8458(param_1);
    return;
  }
  FUN_0c130d20(6,0x2cb93c44,0x2cb9406c,0x2cd1deb0,iVar3);
  return;
}


