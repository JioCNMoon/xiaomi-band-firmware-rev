/* lv_event_cb_btn_confirm @ 0xc415754 */

void lv_event_cb_btn_confirm(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 uVar5;
  undefined1 *unaff_r11;
  
  func_0x0c12a910();
  func_0x0c130d74(4,uRam0c415794,uRam0c415760,uRam0c415790);
  uVar5 = *unaff_r9;
  *unaff_r11 = 1;
  cVar1 = func_0x0c4c8604(uRam0c41576c);
  uVar3 = uRam0c41576c;
  unaff_r6[1] = '\t';
  *unaff_r6 = cVar1 + '\x01';
  func_0x0c4c8e04(unaff_r7 + 0x2a,uVar3);
  uVar2 = *puRam0c415770;
  uVar4 = puRam0c415770[1];
  *unaff_r5 = uVar2;
  *unaff_r4 = uVar2;
  *(short *)(unaff_r7 + 0x4c) = (short)uVar4;
  *(short *)(unaff_r7 + 0x8c) = (short)uVar4;
  func_0x0c2ef818(uVar5);
  uVar4 = *(uint *)((int)unaff_r4 + 2);
  *(ushort *)(unaff_r5 + 1) = (ushort)(((ushort)*unaff_r4 & 0xff) << 8) | (ushort)*unaff_r4 >> 8;
  uVar2 = unaff_r5[1];
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  *unaff_r5 = uVar4;
  *(uint *)(unaff_r7 + 0x13) = uVar4;
  *(short *)(unaff_r7 + 0x17) = (short)uVar2;
  func_0x0c2e8fec();
  func_0x0c130d74(4,uRam0c415774,uRam0c415760,uRam0c41575c);
  unaff_r4[4] = 0x30;
  uVar3 = *unaff_r9;
  unaff_r4[1] = 0;
  *(undefined1 *)((int)unaff_r4 + 6) = 5;
  unaff_r4[3] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  *unaff_r4 = 0;
  unaff_r4[2] = 0;
  *(undefined1 *)((int)unaff_r4 + 0xf) = 0xf6;
  func_0x0c2f11e0(uVar3);
  return;
}

