// FUN_0c0572fc @ 0xc0572fc  (thumb)

void FUN_0c0572fc(int param_1,int param_2)

{
  param_1 = param_1 * 3;
  system_event_poll_callback
            ((ushort)*(byte *)(param_1 + 0x2c5de6fc) + *(short *)(param_2 * 2 + 0x2c5dea68),
             *(undefined1 *)(param_1 + 0x2c5de6fe),*(undefined1 *)(param_1 + 0x2c5de6fd));
  return;
}


