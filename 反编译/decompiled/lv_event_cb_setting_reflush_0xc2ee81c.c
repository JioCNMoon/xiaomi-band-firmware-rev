/* lv_event_cb_setting_reflush @ 0xc2ee81c */

undefined4 lv_event_cb_setting_reflush(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      return 0;
    }
    bVar1 = *(byte *)((int)unaff_r5 + 10);
    while (0x1f < bVar1) {
      unaff_r6 = unaff_r6 + 1;
      if ((int)in_r3 <= (int)unaff_r6) {
        return 0;
      }
      bVar1 = *(byte *)((int)unaff_r5 + 0x36);
      unaff_r5 = unaff_r5 + 0xb;
    }
    uVar2 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    *(undefined4 *)(unaff_r7 + 4) = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    *(undefined1 *)(unaff_r7 + 0x10) = *(undefined1 *)(unaff_r5 + 3);
    func_0x0c4c8e04(unaff_r7 + 0x10,(int)unaff_r5 + 0xd,bVar1);
    (**(code **)(*(int *)(unaff_r8 + 0xc) + 4))();
    in_r3 = (uint)*(ushort *)(unaff_r4 + 0x3c);
    unaff_r6 = unaff_r6 + 1;
    in_OV = SBORROW4(in_r3,unaff_r6);
    in_NG = (int)(in_r3 - unaff_r6) < 0;
    in_ZR = in_r3 == unaff_r6;
    unaff_r5 = unaff_r5 + 0xb;
  } while( true );
}

