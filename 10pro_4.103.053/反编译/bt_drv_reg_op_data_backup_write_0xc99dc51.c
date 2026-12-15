// bt_drv_reg_op_data_backup_write @ 0xc99dc51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bt_drv_reg_op_data_backup_write(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char acStack_bc [176];
  
  iVar2 = _DAT_0c99dcf0;
  uVar3 = *(uint *)(_DAT_0c99dcf0 + 0xac);
  *(uint *)(_DAT_0c99dcf0 + 0xa4) = *(uint *)(_DAT_0c99dcf0 + 0xa4) & 0xfffffffd;
  if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c99dc8e;
  if ((uVar3 & 0x8400) == 0) {
LAB_0c99dca2:
    if (*(char *)(iVar2 + 9) == '\x04') {
      if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xb4) << 0x1c)) ||
         (cVar1 = (char)(uVar3 & 0x40), (uVar3 & 0x40) != 0)) goto LAB_0c99dcac;
    }
    else {
      if ((*(char *)(iVar2 + 9) != '\x03') || (-1 < (int)((uint)*(byte *)(iVar2 + 0xb4) << 0x1d)))
      goto LAB_0c99dcac;
      cVar1 = '\0';
    }
    acStack_bc[0] = cVar1;
    if (*(code **)(iVar2 + 0xa8) == (code *)0x0) goto LAB_0c99dcac;
    (**(code **)(iVar2 + 0xa8))(6,acStack_bc);
  }
  else {
    cVar1 = *(char *)(iVar2 + 0xcc);
    if (cVar1 != '\0') goto LAB_0c99dca2;
    acStack_bc[0] = cVar1;
    if (*(code **)(iVar2 + 0xa8) == (code *)0x0) goto LAB_0c99dcac;
    (**(code **)(iVar2 + 0xa8))(6,acStack_bc);
  }
  if (-1 < *(int *)(iVar2 + 0xac) << 0x1f) {
LAB_0c99dc8e:
    *(undefined4 *)(iVar2 + 0xa8) = 0;
    *(undefined1 *)(iVar2 + 0xcc) = 1;
    return 1;
  }
LAB_0c99dcac:
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined1 *)(iVar2 + 0xcc) = 1;
  func_0x0c99da78();
  return 1;
}


