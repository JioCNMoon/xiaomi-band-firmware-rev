/* system_state_change_handle @ 0xc984a94 */

void system_state_change_handle(undefined4 param_1)

{
  if ((*(char *)(iRam0c984ad8 + 5) != '\0') && (*(char *)(iRam0c984ad8 + 6) == '\0')) {
    func_0x0c9815d8(0x11,0);
    func_0x0c130d74(6,uRam0c984ae4,uRam0c984ae0,uRam0c984adc,param_1);
    return;
  }
  return;
}

