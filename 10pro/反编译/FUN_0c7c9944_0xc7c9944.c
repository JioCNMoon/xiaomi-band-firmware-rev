// FUN_0c7c9944 @ 0xc7c9944  (thumb)

undefined4
FUN_0c7c9944(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c227144();
  iVar2 = get_supply_voltage(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x20));
  if (iVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)SDAP_CreateServiceRecord();
  if (param_5 == 0 && param_6 == 0) {
    if (param_3 == 0 && param_4 == 0) goto LAB_0c7c99b2;
  }
  else if (param_3 == 0 && param_4 == 0) {
    *puVar3 = 0xffffffff;
    puVar3[1] = 0;
    goto LAB_0c7c99b2;
  }
  *puVar3 = 0;
  iVar2 = param_6 * 3 + (uint)CARRY4(param_5,param_5) + (uint)CARRY4(param_5 * 2,param_5);
  uVar4 = FUN_0c67e758(param_5 * 100,
                       param_6 + iVar2 + (iVar2 * 0x20 | param_5 * 3 >> 0x1b) +
                                         (uint)CARRY4(param_5 * 3,param_5 * 0x60) +
                                 (uint)CARRY4(param_5 * 99,param_5),param_3,param_4);
  puVar3[1] = uVar4;
LAB_0c7c99b2:
  if (*(int *)(iVar1 + 0x34) != param_6 || *(uint *)(iVar1 + 0x30) != param_5) {
    *(uint *)(iVar1 + 0x30) = param_5;
    *(int *)(iVar1 + 0x34) = param_6;
    FUN_0c7a20a0(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x20),puVar3);
  }
  FUN_0c7a1cc4(puVar3);
  return 0;
}


