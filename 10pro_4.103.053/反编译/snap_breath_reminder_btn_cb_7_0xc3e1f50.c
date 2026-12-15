// snap_breath_reminder_btn_cb_7 @ 0xc3e1f50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_btn_cb_7(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x98);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c3a103c(param_2);
    FUN_0c3e0664(3,0x2cc1b1e8,_FUN_0c3e2000,0x159,0x2cc1b290,_FUN_0c3e2000);
    return;
  }
  func_0x0c596e18(puVar1,0,0x98);
  puVar1[0x20] = 0;
  puVar1[0x21] = puVar1 + 0x21;
  puVar1[0x22] = puVar1 + 0x21;
  puVar1[0x23] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[0x1e] = puVar1 + 0x1e;
  puVar1[0x1f] = puVar1 + 0x1e;
  FUN_0c3a103c(param_2);
  uVar2 = FUN_0c3a0e60();
  FUN_0c2809d0(uVar2,puVar1 + 6);
  FUN_0c280bc0(puVar1 + 6,0xc3e0ac9,0,0,1000);
  puVar1[0x25] = puVar1[0x25] + 1;
  if (param_2 != 0) {
    *(undefined4 **)(param_2 + 4) = puVar1;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


