// FUN_0c45b544 @ 0xc45b544  (thumb)

void FUN_0c45b544(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((int)((uint)bRam200b4144 << 0x1f) < 0) {
    start_state_handle_event(0x43,1,param_3,(uint)bRam200b4144,param_4);
    start_state_handle_event(0x45,uRam200b4156);
    start_state_handle_event(0x43,3);
    start_state_handle_event(0x45,uRam200b4158);
    start_state_handle_event(0x43,5);
    start_state_handle_event(0x45,uRam200b415a);
  }
  if ((int)((uint)bRam200b4144 << 0x1e) < 0) {
    start_state_handle_event(0x43,1);
    start_state_handle_event(0x48,uRam200b4146);
    start_state_handle_event(0x43,3);
    start_state_handle_event(0x48,uRam200b4148);
    start_state_handle_event(0x43,5);
    start_state_handle_event(0x48,uRam200b414a);
  }
  iVar1 = (uint)bRam200b4144 << 0x1d;
  if (iVar1 < 0) {
    start_state_handle_event(0x43,0,iVar1,(uint)bRam200b4144,param_4);
    start_state_handle_event(0x48,uRam200b414e);
    start_state_handle_event(0x43,2);
    start_state_handle_event(0x48,uRam200b4150);
    start_state_handle_event(0x43,4);
    start_state_handle_event(0x48,uRam200b4152);
  }
  if ((int)((uint)bRam200b4144 << 0x1c) < 0) {
    start_state_handle_event(0x43,0);
    start_state_handle_event(0x44,bRam200b415e | 0x40);
    start_state_handle_event(0x43,1);
    start_state_handle_event(0x44,bRam200b415e | 0x40);
    start_state_handle_event(0x43,2);
    start_state_handle_event(0x44,bRam200b415f | 0x40);
    start_state_handle_event(0x43,3);
    start_state_handle_event(0x44,bRam200b415f | 0x40);
    start_state_handle_event(0x43,4);
    start_state_handle_event(0x44,bRam200b4160 | 0x40);
    start_state_handle_event(0x43,5);
    start_state_handle_event(0x44,bRam200b4160 | 0x40);
  }
  return;
}


