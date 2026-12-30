// FUN_0c115738 @ 0xc115738  (thumb)

undefined4 FUN_0c115738(void)

{
  char cVar1;
  char acStack_bc [176];
  
  uRam200bbe1c = uRam200bbe1c & 0xfffffffd;
  if (-1 < (int)(uRam200bbe24 << 0x1f)) goto LAB_0c11576e;
  if (((uRam200bbe24 & 0x8400) == 0) || (cRam200bbe44 != '\0')) {
    if (cRam200bbd81 == '\x04') {
      if ((-1 < (int)((uint)bRam200bbe2c << 0x1c)) ||
         (cVar1 = (char)(uRam200bbe24 & 0x40), (uRam200bbe24 & 0x40) != 0)) goto LAB_0c11576e;
    }
    else {
      if ((cRam200bbd81 != '\x03') || (-1 < (int)((uint)bRam200bbe2c << 0x1d))) goto LAB_0c11576e;
      cVar1 = '\0';
    }
  }
  else {
    acStack_bc[0] = cRam200bbe44;
    cVar1 = acStack_bc[0];
  }
  acStack_bc[0] = cVar1;
  if (pcRam200bbe20 != (code *)0x0) {
    (*pcRam200bbe20)(6,acStack_bc);
  }
LAB_0c11576e:
  pcRam200bbe20 = (code *)0x0;
  cRam200bbe44 = 1;
  if ((int)(uRam200bbe24 << 0x1f) < 0) {
    layout_get_line_model_value();
  }
  return 1;
}


