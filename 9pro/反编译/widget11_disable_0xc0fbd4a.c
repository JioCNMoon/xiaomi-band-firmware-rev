// widget11_disable @ 0xc0fbd4a  (thumb)

void widget11_disable(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = nfc_broadcast_data_handle();
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  widget_update(uVar2,uVar1,param_2,1);
  if (*param_2 == '\0') {
    widget_update(uVar2,*(undefined4 *)(param_1 + 0x4c),param_2,1);
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    auStack_30[0] = 7;
    uStack_28 = uVar1;
    func_0x0c104a52(uVar2,param_2,auStack_30);
  }
  return;
}


