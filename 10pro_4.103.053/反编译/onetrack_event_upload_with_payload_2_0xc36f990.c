// onetrack_event_upload_with_payload_2 @ 0xc36f990  (thumb)

void onetrack_event_upload_with_payload_2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c36f784(1,0x2cc06454,0x2cc0659c,0xe0,0x2cc06474,0x2cc0659c);
  iVar1 = FUN_0c9c1e5c(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 0x18) = iVar1;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


