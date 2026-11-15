// state_changed_cb @ 0xc160806  (thumb)

void state_changed_cb(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_s16;
  
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x124);
  *(int *)(iVar1 + in_r3 * unaff_s16) = *(int *)(iVar1 + in_r3 * unaff_s16) + -1;
  return;
}


