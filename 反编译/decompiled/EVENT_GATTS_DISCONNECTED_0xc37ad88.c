/* EVENT_GATTS_DISCONNECTED @ 0xc37ad88 */

void EVENT_GATTS_DISCONNECTED(int param_1,uint param_2,int param_3,uint param_4)

{
  *(uint *)(param_3 + 0x690) = param_4 | param_1 << (param_2 & 0x1f);
  return;
}

