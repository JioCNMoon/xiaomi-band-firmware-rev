// widget_v2_update_chart @ 0xc18dd7c  (thumb)

void widget_v2_update_chart(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined8 uVar5;
  
  func_0x0c4349c0();
  FUN_0c44f578(unaff_r7 + 0x10);
  iVar1 = char_bar_style_set();
  if (iVar1 < unaff_r5) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671c06,0x2c6711dc,*puVar2);
  }
  else {
    FUN_0c06b0e8(6,0x2c672797,0x2c6711dc,unaff_r7 + 0x10);
    FUN_0c188b44();
    FUN_0c18a204();
    func_0x0c4349c0(unaff_r4 + 0x48);
    uVar5 = num_connects();
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    uVar3 = (uint)uVar5;
    if ((int)((unaff_r5 - iVar1) - (uint)(0x3f47f < uVar3)) < 0 !=
        (SBORROW4(unaff_r5,iVar1) != SBORROW4(unaff_r5 - iVar1,(uint)(0x3f47f < uVar3)))) {
      unaff_r7[2] = uVar3 - 0x3f480;
      unaff_r7[3] = iVar1 - (uint)(uVar3 < 0x3f480);
      func_0x0c4349c0(unaff_r7 + 4);
      FUN_0c187214(unaff_r7 + 2,unaff_r7 + 4);
      uVar4 = FUN_0c187d8e(unaff_r7 + 4);
      *unaff_r7 = uVar4;
      FUN_0c189790(0x2c6727a5,&UNK_0c20749d);
    }
  }
  return;
}


