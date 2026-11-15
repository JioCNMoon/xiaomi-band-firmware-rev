// hide_nfc_result @ 0xc0ef854  (thumb)

void hide_nfc_result(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam200a17a4;
  while( true ) {
    if (iVar1 == 0x200a17a0) {
      return;
    }
    if (param_1 == *(int *)(iVar1 + 0x18)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  if (param_3 < 0) {
    FUN_0c0ef828(iVar1);
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    return;
  }
  pcVar2 = *(code **)(*(int *)(iVar1 + 0x30) + 4);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)(param_2,param_3);
  return;
}


