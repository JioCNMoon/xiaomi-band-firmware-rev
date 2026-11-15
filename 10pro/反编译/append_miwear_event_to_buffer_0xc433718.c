// append_miwear_event_to_buffer @ 0xc433718  (FUN_0c3a2658)

void append_miwear_event_to_buffer(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam2010f0a8;
  if (param_2 == 0x12) {
    if (iRam2010f0a8 != 0) {
      uVar2 = func_0x0c125c38(0x2cb94130);
      getOwnPropertyDescriptors(iVar1,uVar2);
    }
    iVar3 = func_0x0c4c81c0(uRam2010f0ec,1);
    iVar1 = iRam2010f0b0;
    if ((iRam2010f0b0 != 0) && (iVar3 == 0)) {
      uVar2 = func_0x0c125c38(0x2cb938b0);
      func_0x0c4c9490(iVar1,uVar2);
    }
    func_0x0c433140();
    return;
  }
  if (param_2 == 0x15) {
    dnd_rule_to_json();
    dfx_page_init();
    if (cRam2010f0db == '\0') {
      func_0x0c7a0608(&UNK_0c4f2755);
      return;
    }
  }
  return;
}


