// gap_if_adapter_state_changed_callback @ 0xc208a78  (thumb)

void gap_if_adapter_state_changed_callback
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  if (((param_4 == 0 && param_5 == 0) && param_3 == 0) && param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar2 = 0x2c6954c6;
LAB_0c208aae:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696bc4,uVar2);
    return;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar2 = 0x2c692fc4;
    goto LAB_0c208aae;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    uVar2 = 0x2c6954de;
    goto LAB_0c208aae;
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  if (iVar3 == 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  func_0x0c1bc8b8(*(int *)(param_1 + 0x34),iVar1,0xd,0,4);
  func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x34),1);
  if (param_5 == 0) {
    if (param_2 == 0) {
      if (param_3 != 0) {
        if (iVar3 != 0) goto LAB_0c208b52;
        goto LAB_0c208b64;
      }
      if ((param_4 == 0) || (iVar3 != 0)) goto LAB_0c208b52;
LAB_0c208b7a:
      uVar2 = *(undefined4 *)((param_4 + -1) * 4 + 0x2c695040);
    }
    else {
      if (iVar3 != 0) goto LAB_0c208b52;
LAB_0c208b32:
      if (param_6 != 0) {
        vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x34),0x2c6efffd);
        func_0x0c1bba44(*(undefined4 *)(param_1 + 0x34),1);
        goto LAB_0c208b52;
      }
      uVar2 = *(undefined4 *)((param_2 + -1) * 4 + 0x2c694fd0);
    }
  }
  else if (iVar3 == 0) {
    if (param_2 != 0) goto LAB_0c208b32;
    if (param_3 == 0) {
      if (param_4 == 0) goto LAB_0c208b52;
      goto LAB_0c208b7a;
    }
LAB_0c208b64:
    uVar2 = *(undefined4 *)((param_3 + -1) * 4 + 0x2c694ff8);
  }
  else {
    uVar2 = *(undefined4 *)((param_5 + -1) * 4 + 0x2c696de0);
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c068350(&uStack_68,0x40,0x2c64bb12,uVar2);
LAB_0c208b52:
  vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x34),&uStack_68);
  return;
}


