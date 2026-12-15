// onetrack_event_upload_with_payload @ 0xc32f181  (thumb)

undefined4
onetrack_event_upload_with_payload(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  
  if (param_3 == 1) {
    uVar2 = 6;
  }
  else {
    if (param_3 != 2) {
      iVar1 = func_0x0ca53f70(param_2,0);
      *param_4 = (uint)(iVar1 == 0);
      if (iVar1 != 0 || param_3 != 0) {
        return 0;
      }
      iVar1 = func_0x0ca29b30(param_2,auStack_80);
      if (iVar1 != 0) {
        return 0;
      }
      if (iStack_60 == 0 && iStack_5c == 0) {
        *param_4 = 0;
        return 0;
      }
      return 0;
    }
    uVar2 = 4;
  }
  iVar1 = func_0x0ca53f70(param_2,uVar2);
  *param_4 = (uint)(iVar1 == 0);
  return 0;
}


