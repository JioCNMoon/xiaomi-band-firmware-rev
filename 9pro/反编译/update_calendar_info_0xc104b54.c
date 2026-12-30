// update_calendar_info @ 0xc104b54  (thumb)

undefined4 update_calendar_info(int *param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((*param_3 == '\x06') && (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14))) {
    uVar3 = *(uint *)(param_3 + 8);
    iVar2 = *(int *)(param_3 + 0xc);
    uVar1 = iVar2 + (uint)(0xffffff80 < uVar3);
    if (uVar1 == 0 && (0xff < uVar3 + 0x7f) <= uVar1) {
      if (-(uint)(0x7f < uVar3) != iVar2 ||
          -(uint)(0x7f < uVar3) - iVar2 < (uint)(0xff < 0x7f - uVar3)) {
        return 0;
      }
      FUN_0c104ae2();
      *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
           (uVar3 + 0x7f) * 0x10000;
      return 1;
    }
  }
  return 0;
}


