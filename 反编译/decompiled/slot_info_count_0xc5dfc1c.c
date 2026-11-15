/* slot_info_count @ 0xc5dfc1c */

undefined4 slot_info_count(undefined1 param_1,int param_2,undefined4 param_3,ushort *param_4)

{
  ushort *puVar1;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 6) = param_1;
  *param_4 = (ushort)*(byte *)(unaff_r5 + 0x1f);
  puVar1 = (ushort *)(uint)*(byte *)(param_2 + 0x1f);
  *puVar1 = (ushort)*(byte *)(param_2 + 0x1f);
  func_0x0c130d74(6,uRam0c5dfc68,uRam0c5dfc64,uRam0c5dfc60,puVar1);
  func_0x0c5dfa7c(uRam0c5dfc6c,puVar1);
  func_0x0c5e6c48(2,puVar1);
  return 0;
}

