// system_internal_messagecenter_onDetached @ 0xc3a4606  (thumb)

void system_internal_messagecenter_onDetached(void)

{
  int in_r3;
  int in_r12;
  
  *(uint *)(in_r12 + 0x5f0) = (uint)*(ushort *)(in_r3 * 2 + 0x2cd13190);
  FUN_0c130d20(6,0x2cb78e74,0x2cb78308);
  return;
}


