/* proxy_state_callback @ 0xc9c8e1c */

void proxy_state_callback(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  func_0x0c130d74(6,uRam0c9c8e6c,uRam0c9c8e68,uRam0c9c8e64);
  func_0x0ca00594(uVar1,2);
  func_0x0c9cc830(uVar1,param_2);
  return;
}

