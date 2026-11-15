/* hidd_app_state_cb @ 0xc5f1290 */

undefined4 hidd_app_state_cb(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c5ed2f0();
  cVar1 = *(char *)(unaff_r5 + 3);
  uVar2 = puRam0c5f12d4[1];
  *unaff_r4 = *puRam0c5f12d4;
  unaff_r4[1] = uVar2;
  if (cVar1 == '\0') {
    func_0x0c5ed2f0(uRam0c5f12dc);
  }
  else if (cVar1 == '\x01') {
    func_0x0c5ed2f0(uRam0c5f12e0);
  }
  else {
    uVar2 = uRam0c5f12b4;
    if (cVar1 != '\x02') {
      uVar2 = uRam0c5f12b8;
    }
    func_0x0c5ed2f0(uVar2);
  }
  cVar1 = *(char *)(unaff_r5 + 5);
  uVar2 = *puRam0c5f12d8;
  *(short *)(unaff_r7 + 1) = (short)puRam0c5f12d8[1];
  *unaff_r7 = uVar2;
  if (cVar1 == '\0') {
    func_0x0c5ed2f0(uRam0c5f12dc);
  }
  else if (cVar1 == '\x01') {
    func_0x0c5ed2f0(uRam0c5f12e0);
  }
  else {
    uVar2 = uRam0c5f12b4;
    if (cVar1 != '\x02') {
      uVar2 = uRam0c5f12b8;
    }
    func_0x0c5ed2f0(uVar2);
  }
  return 1;
}

