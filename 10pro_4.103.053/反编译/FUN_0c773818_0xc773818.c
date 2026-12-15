// FUN_0c773818 @ 0xc773818  (thumb)

void FUN_0c773818(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 uStack_48;
  undefined1 auStack_3c [44];
  
  uStack_48 = FUN_0ca4fa14(0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = (int)uStack_48;
  }
  if (param_2 != (undefined1 *)0x0) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    FUN_0ca52f8c(&uStack_48,auStack_3c);
    iVar1 = FUN_0ca532bc(auStack_3c);
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[1] = 0;
    *param_2 = (char)((iVar1 - (int)uStack_48) / 900);
    param_2[2] = 0;
  }
  return;
}


