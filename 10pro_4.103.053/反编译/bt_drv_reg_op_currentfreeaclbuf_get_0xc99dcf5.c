// bt_drv_reg_op_currentfreeaclbuf_get @ 0xc99dcf5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_drv_reg_op_currentfreeaclbuf_get(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  
  iVar1 = _DAT_0c99ddb4;
  if ((*(uint *)(_DAT_0c99ddb4 + 0xac) & 1) != 0) {
    if (*(char *)(param_1 + 0xc) == '\x04') {
      auStack_bc[0] = 3;
      func_0x0c99e1dc(0x28,auStack_bc);
      return 1;
    }
    uStack_ba = 0xffff;
    auStack_bc[0] = 3;
    (**(code **)(param_1 + 8))(0x15,auStack_bc);
    return 1;
  }
  *(undefined1 *)(_DAT_0c99ddb4 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xac) = 0x101;
  *(undefined2 *)(iVar1 + 0xb6) = 0xffff;
  uVar2 = _DAT_0c99ddb8;
  if (*(char *)(param_1 + 0xc) == '\x04') {
    *(undefined4 *)(iVar1 + 0xac) = 0x8101;
    *(undefined4 *)(iVar1 + 0xb0) = uVar2;
    *(undefined2 *)(iVar1 + 0xc4) = *(undefined2 *)(param_1 + 0x2a);
    *(undefined2 *)(iVar1 + 0xc6) = *(undefined2 *)(param_1 + 0x2c);
    iVar3 = func_0x0c99da78();
    auStack_bc[0] = (undefined1)iVar3;
  }
  else {
    iVar3 = func_0x0c99da78();
    auStack_bc[0] = (undefined1)iVar3;
  }
  if (iVar3 != 0) {
    *(undefined4 *)(iVar1 + 0xac) = 0;
  }
  if (*(char *)(param_1 + 0xc) == '\x04') {
    (**(code **)(iVar1 + 0xb0))(0x28,auStack_bc);
    return 1;
  }
  uStack_ba = 0x300;
  (**(code **)(iVar1 + 0xb0))(0x15,auStack_bc);
  return 1;
}


