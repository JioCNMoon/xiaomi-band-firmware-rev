/* system_internal_messagecenter_onDestroy @ 0xc3a4800 */

void system_internal_messagecenter_onDestroy(int param_1,int param_2)

{
  byte bVar1;
  undefined2 in_s15;
  
  *(undefined2 *)(param_2 + 0xe) = in_s15;
  *(undefined1 *)(param_2 + 0x5e) = 1;
  bVar1 = *(byte *)(param_1 + 0x21f);
  if (4 < bVar1) {
    bVar1 = 5;
  }
  *(byte *)(param_2 + 0x5f) = bVar1;
  return;
}

