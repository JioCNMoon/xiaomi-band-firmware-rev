/* dev_state_changed_cb @ 0xc88cb30 */

/* WARNING: Removing unreachable block (ram,0x0c88cb5a) */
/* WARNING: Removing unreachable block (ram,0x0c88cb5c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
dev_state_changed_cb
          (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          undefined4 param_6)

{
  int iVar1;
  
  param_4 = param_4 * 0x200;
  iVar1 = (**(code **)(*param_1 + 0x40))();
  if (param_4 - iVar1 != 0) {
    param_6 = *(undefined4 *)(param_4 + 0x25c);
    param_5 = _DAT_0c88cb80;
    func_0x0c88e3c8(*(int *)(param_4 + 4) + 0x4c,&param_5);
    (**(code **)(param_5 + 0x10))();
    (**(code **)(**(int **)(param_4 + 0x25c) + 0x38))(*(int **)(param_4 + 0x25c),param_4,0);
  }
  return 0;
}

