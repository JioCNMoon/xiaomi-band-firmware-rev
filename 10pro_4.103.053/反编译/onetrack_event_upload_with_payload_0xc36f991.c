// onetrack_event_upload_with_payload @ 0xc36f991  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onetrack_event_upload_with_payload(undefined4 param_1,int param_2)

{
  int iVar1;
  
  func_0x0c36f784(1,_DAT_0c36f9d4,_DAT_0c36f9cc,0xe0,_DAT_0c36f9d0,_DAT_0c36f9cc);
  iVar1 = func_0x0c9c1e5c(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(int *)(param_2 + 0x18) = iVar1;
  return;
}


