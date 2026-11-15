/* render_conn_new_device_view @ 0xc8c952c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 render_conn_new_device_view(void)

{
  int in_r3;
  code *pcVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  if (*(code **)(in_r3 + 0xd8) == _DAT_0c8c9574) {
    if (*(code **)(in_r3 + 0xfc) != pcRam0c8c9578) {
      (**(code **)(in_r3 + 0xfc))();
    }
    pcVar1 = *(code **)(*unaff_r5 + 0x150);
    if (pcVar1 == pcRam0c8c957c) goto code_r0x0c8c94f0;
  }
  else {
    (**(code **)(in_r3 + 0xd8))();
    pcVar1 = *(code **)(*unaff_r5 + 0x150);
    if (pcVar1 == pcRam0c8c957c) {
code_r0x0c8c94f0:
      if (unaff_r4 != 0) {
        unaff_r4 = unaff_r4 + 0x228;
      }
      func_0x0c8f8d40(unaff_r5 + 0x8a,unaff_r6 + 0x228,unaff_r4);
      return 0;
    }
  }
  (*pcVar1)();
  return 0;
}

