// dfx_miwear_bt_trigger_upload @ 0xc430148  (FUN_0c3a2658)

void dfx_miwear_bt_trigger_upload(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 *puStack_30;
  
  uStack_40 = func_0x0c4c8310();
  iVar1 = func_0x0c4c8210(param_1);
  if (iVar1 == 7) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x450002;
    puStack_30 = (undefined1 *)&uStack_40;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


