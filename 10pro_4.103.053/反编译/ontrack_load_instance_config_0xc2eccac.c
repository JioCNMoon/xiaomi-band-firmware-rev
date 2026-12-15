// ontrack_load_instance_config @ 0xc2eccac  (thumb)

undefined4
ontrack_load_instance_config
          (int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  int iVar1;
  
  if ((param_4 != (undefined4 *)0x0) && (param_5 != (uint *)0x0)) {
    if (param_3 == (undefined4 *)0x0) {
      *param_5 = (uint)*(ushort *)(param_1 + 0x98);
    }
    else {
      if (*(ushort *)(param_1 + 0x98) <= param_2) {
        return 0x8e;
      }
      iVar1 = param_2 * 0x10;
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar1);
      *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar1 + 8);
      *param_5 = *(uint *)(*(int *)(param_1 + 0x9c) + iVar1 + 0xc);
    }
    return 0;
  }
  return 6;
}


