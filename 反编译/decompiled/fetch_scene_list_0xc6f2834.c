/* fetch_scene_list @ 0xc6f2834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fetch_scene_list(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  iVar1 = func_0x0c4c8604();
  if (iVar1 == 0x11) {
    *in_stack_00000008 = 0x11;
    func_0x0c4c7f64(in_stack_0000000c,&stack0x00000018);
    uVar2 = 0;
  }
  else {
    func_0x0c6f2df8(uRam0c6f2884,uRam0c6f287c,_DAT_0c6f2870,_DAT_0c6f2878);
    uVar2 = 99;
  }
  return uVar2;
}

