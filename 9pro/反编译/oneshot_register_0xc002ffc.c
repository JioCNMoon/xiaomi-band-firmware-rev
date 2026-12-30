// oneshot_register @ 0xc002ffc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0044de) */
/* WARNING: Removing unreachable block (ram,0x0c0044da) */
/* WARNING: Removing unreachable block (ram,0x0c0044dc) */
/* WARNING: Removing unreachable block (ram,0x0c0044fe) */

undefined4 oneshot_register(undefined4 param_1)

{
  FUN_0c002b88(param_1,8);
  FUN_0c002bc0(param_1,4);
  FUN_0c002fd0(param_1,0xffffffff);
  w11xx_check_dataready(2);
  return 0;
}


