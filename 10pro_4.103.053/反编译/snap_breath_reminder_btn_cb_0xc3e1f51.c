// snap_breath_reminder_btn_cb @ 0xc3e1f51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_btn_cb(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(0x98);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c3a103c(param_2);
    func_0x0c3e0664(3,_LAB_0c3e2004,_LAB_0c3e2000,0x159,_LAB_0c3e1ffc,_LAB_0c3e2000);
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
  func_0x0c3a103c(param_2);
  uVar2 = func_0x0c3a0e60();
  func_0x0c2809d0(uVar2,puVar1 + 6);
  func_0x0c280bc0(puVar1 + 6,_LAB_0c3e1ff8,0,0,uRam0c3e1ff0);
  puVar1[0x25] = puVar1[0x25] + 1;
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a099c);
    return;
  }
  *(undefined4 **)(param_2 + 4) = puVar1;
  return;
}


