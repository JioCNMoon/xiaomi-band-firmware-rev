// system_media_onUnregister_2 @ 0xc5edfe4  (thumb)

void system_media_onUnregister_2(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0ca4686c();
    FUN_0ca2ac70();
    FUN_0ca47014(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


