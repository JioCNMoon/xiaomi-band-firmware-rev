// system_media_onUnregister @ 0xc5edfe5  (thumb)

void system_media_onUnregister(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0ca4686c();
    func_0x0ca2ac70();
    func_0x0ca47014(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


