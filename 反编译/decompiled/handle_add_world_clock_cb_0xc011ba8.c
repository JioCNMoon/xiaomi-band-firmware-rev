/* handle_add_world_clock_cb @ 0xc011ba8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
handle_add_world_clock_cb
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000000 = param_2;
  uStack00000004 = param_4;
  uStack00000008 = param_3;
  func_0x0c029618(2,param_2,uRam0c011be0,(int)*(char *)(_DAT_0c011bc8 + 2));
  *(undefined1 *)(unaff_r8 + 0x7ce) = 0;
  return 0;
}

