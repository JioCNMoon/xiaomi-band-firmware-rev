// FUN_0c18da68 @ 0xc18da68  (thumb)

undefined4 FUN_0c18da68(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [60];
  undefined1 auStack_18c [380];
  
  uStack_1cc = 0;
  func_0x0c4349c0(auStack_1c8,0,0x3c);
  func_0x0c4349c0(auStack_18c,0,0x17c);
  FUN_0c44f578(&uStack_1cc);
  FUN_0c06b0e8(6,0x2c672710,0x2c6711dc,&uStack_1cc);
  iVar1 = track_and_field(&uStack_1cc,auStack_18c,0);
  if (iVar1 != 0) {
    func_0x0c4349c0(auStack_18c,0,0x17c);
  }
  iVar1 = char_bar_style_set(param_1 + 0x20,&uStack_1cc,6,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671841,0x2c6711dc,*puVar2);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0c188b44(param_1);
    func_0x0c4349f0(*(undefined4 *)(param_1 + 0x44),auStack_18c,0x17c);
    uVar3 = 0;
  }
  return uVar3;
}


