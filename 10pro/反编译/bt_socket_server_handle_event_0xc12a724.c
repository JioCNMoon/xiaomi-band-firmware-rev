// bt_socket_server_handle_event @ 0xc12a724  (FUN_0c3a2658)

undefined4 bt_socket_server_handle_event(undefined1 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  uint6 uVar6;
  undefined1 auStack_14 [4];
  
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
    iVar1 = func_0x0c145d1c(0,auStack_14);
    if (-1 < iVar1) {
      param_1[1] = auStack_14[0];
      iVar1 = func_0x0c145e0c(0);
      if (-1 < iVar1) {
        param_1[2] = (char)iVar1;
        func_0x0c12a4b0(param_1 + 4);
        *(undefined4 *)(param_1 + 0xc) = 0x800;
        *(undefined4 *)(param_1 + 0x10) = 0;
        return 0;
      }
    }
    puVar2 = (undefined4 *)func_0x0c1245bc();
    return *puVar2;
  }
  uVar6 = func_0x0c124180(0x2cb29f54,0x3e,0);
  if (((undefined1 *)uVar6 != (undefined1 *)0x0) && (uVar6 < 0x10000000000)) {
    *(undefined1 *)uVar6 = (char)(uVar6 >> 0x20);
    return 0;
  }
  uVar5 = func_0x0c124180(0x2cb29f80,0x37,0);
  puVar3 = (uint *)((ulonglong)uVar5 >> 0x20);
  if (((int)uVar5 != 0) && ((puVar3 != (uint *)0x0 && (uVar4 = *puVar3, uVar4 < 0x100)))) {
    *(char *)((int)uVar5 + 1) = (char)uVar4;
    return 0;
  }
  uVar5 = func_0x0c124180(0x2cb29fb0,0x3a,0);
  if ((int)uVar5 != 0) {
    *(int *)((int)uVar5 + 0xc) = (int)((ulonglong)uVar5 >> 0x20);
    return 0;
  }
  func_0x0c124180(0x2cb29fe4,0x3a,0);
  return 0;
}


