// delay_update_view_cb @ 0xc16aeb0  (thumb)

void delay_update_view_cb(void)

{
  int in_r3;
  
                    /* WARNING: Could not recover jumptable at 0x0c16aeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)*(byte *)(in_r3 + 0xc16aeb4) * 2 + 0xc16aeb4))();
  return;
}


