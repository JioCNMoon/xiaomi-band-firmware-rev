// bes_io_direction @ 0xc63eead  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_io_direction(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = _DAT_0c63ef70;
  iVar3 = *_DAT_0c63ef70;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x30) == 0)) {
    return 0;
  }
  if (*(undefined4 **)(iVar3 + 0x34) == (undefined4 *)0x0) {
    if (*param_2 != _DAT_0c63ef74) {
      return 0;
    }
    iVar3 = func_0x0c54c948(_DAT_0c63ef7c,1);
    if (-1 < iVar3 << 0x1e) {
      return 0;
    }
  }
  else {
    iVar3 = func_0x0c596428(**(undefined4 **)(iVar3 + 0x34));
    if (*param_2 != _DAT_0c63ef74) {
      if (*param_2 != _DAT_0c63ef78) {
        return 0;
      }
      if (iVar3 == 1) {
        func_0x0c596a48(*(undefined4 *)(*piVar1 + 0xc),7,0);
        (**(code **)(*(int *)(*piVar1 + 0x30) + 0x20))(*(int *)(*piVar1 + 0x30),3,0x10);
        return 1;
      }
      return 0;
    }
    iVar2 = func_0x0c54c948(_DAT_0c63ef7c,1);
    if (-1 < iVar2 << 0x1e) {
      return 0;
    }
    if (iVar3 == 1) {
      (**(code **)(*(int *)(*piVar1 + 0x30) + 0x10))();
      goto LAB_0c63eefc;
    }
    if (iVar3 == 2) {
      puVar4 = *(undefined4 **)(*piVar1 + 0x40);
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      iVar3 = func_0x0c596428(*puVar4);
      if (iVar3 != 0) {
        return 0;
      }
    }
  }
  (**(code **)(*(int *)(*piVar1 + 0x30) + 0xc))();
LAB_0c63eefc:
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_18 = _DAT_0c63ef80;
  uStack_1c = 0;
  uStack_14 = 0;
  func_0x0c8fb0e8(&uStack_24);
  (**(code **)(*(int *)(*piVar1 + 0x30) + 0x20))(*(int *)(*piVar1 + 0x30),1,9);
  return 1;
}


