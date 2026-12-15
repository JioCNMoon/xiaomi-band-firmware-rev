// bt_drv_reg_op_data_backup_write @ 0xc99dc50  (thumb)

undefined4 bt_drv_reg_op_data_backup_write(void)

{
  char cVar1;
  char acStack_bc [176];
  
  uRam2011e744 = uRam2011e744 & 0xfffffffd;
  if (-1 < (int)(uRam2011e74c << 0x1f)) {
    pcRam2011e748 = (code *)0x0;
    cRam2011e76c = 1;
    return 1;
  }
  if (((uRam2011e74c & 0x8400) == 0) || (cRam2011e76c != '\0')) {
    if (cRam2011e6a9 == '\x04') {
      if ((-1 < (int)((uint)bRam2011e754 << 0x1c)) ||
         (cVar1 = (char)(uRam2011e74c & 0x40), (uRam2011e74c & 0x40) != 0)) goto LAB_0c99dcac;
    }
    else {
      if ((cRam2011e6a9 != '\x03') || (-1 < (int)((uint)bRam2011e754 << 0x1d))) goto LAB_0c99dcac;
      cVar1 = '\0';
    }
    acStack_bc[0] = cVar1;
    if (pcRam2011e748 == (code *)0x0) goto LAB_0c99dcac;
    (*pcRam2011e748)(6,acStack_bc);
  }
  else {
    acStack_bc[0] = cRam2011e76c;
    if (pcRam2011e748 == (code *)0x0) goto LAB_0c99dcac;
    (*pcRam2011e748)(6,acStack_bc);
  }
  if (-1 < (int)(uRam2011e74c << 0x1f)) {
    pcRam2011e748 = (code *)0x0;
    cRam2011e76c = 1;
    return 1;
  }
LAB_0c99dcac:
  pcRam2011e748 = (code *)0x0;
  cRam2011e76c = 1;
  FUN_0c99da78();
  return 1;
}


