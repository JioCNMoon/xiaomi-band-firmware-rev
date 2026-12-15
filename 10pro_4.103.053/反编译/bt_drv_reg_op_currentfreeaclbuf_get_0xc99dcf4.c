// bt_drv_reg_op_currentfreeaclbuf_get @ 0xc99dcf4  (thumb)

undefined4 bt_drv_reg_op_currentfreeaclbuf_get(int param_1)

{
  int iVar1;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  
  if ((uRam2011e74c & 1) != 0) {
    if (*(char *)(param_1 + 0xc) != '\x04') {
      uStack_ba = 0xffff;
      auStack_bc[0] = 3;
      (**(code **)(param_1 + 8))(0x15,auStack_bc);
      return 1;
    }
    auStack_bc[0] = 3;
    FUN_0c99e1dc(0x28,auStack_bc);
    return 1;
  }
  uRam2011e754 = 0;
  uRam2011e74c = 0x101;
  uRam2011e756 = 0xffff;
  if (*(char *)(param_1 + 0xc) == '\x04') {
    uRam2011e74c = 0x8101;
    pcRam2011e750 = (code *)0xc99e1dd;
    uRam2011e764 = *(undefined2 *)(param_1 + 0x2a);
    uRam2011e766 = *(undefined2 *)(param_1 + 0x2c);
    iVar1 = FUN_0c99da78();
    auStack_bc[0] = (undefined1)iVar1;
  }
  else {
    iVar1 = FUN_0c99da78();
    auStack_bc[0] = (undefined1)iVar1;
  }
  if (iVar1 != 0) {
    uRam2011e74c = 0;
  }
  if (*(char *)(param_1 + 0xc) != '\x04') {
    uStack_ba = 0x300;
    (*pcRam2011e750)(0x15,auStack_bc);
    return 1;
  }
  (*pcRam2011e750)(0x28,auStack_bc);
  return 1;
}


