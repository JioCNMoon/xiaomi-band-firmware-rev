/* parse_watchface_order_json @ 0xc982ff4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_watchface_order_json(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = uRam0c983044;
  iVar1 = _DAT_0c983040;
  if (*param_3 == '\0') {
    *param_3 = '\x01';
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
  }
  else {
    iVar3 = *(int *)(_DAT_0c983040 + 4);
    if (iVar3 != _DAT_0c983040) {
      do {
        func_0x0c9e4b64(uVar2,*(undefined4 *)(iVar3 + 8));
        (**(code **)(iVar3 + 8))(param_1,param_2);
        func_0x0c9e4b70(uVar2,*(undefined4 *)(iVar3 + 8));
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != iVar1);
      return;
    }
  }
  return;
}

