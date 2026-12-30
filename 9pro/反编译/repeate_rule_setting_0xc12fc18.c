// repeate_rule_setting @ 0xc12fc18  (thumb)

int repeate_rule_setting(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 0xc);
  *(byte *)(param_1 + 0x900) = *(byte *)(param_1 + 0x900) & 0xfd;
  iVar5 = *(int *)(param_1 + 0x124);
  piVar3 = *(int **)(param_1 + 0x104);
  *(byte *)(param_1 + 0x910) = *(byte *)(param_1 + 0x910) & 0xfd;
  while (piVar3 != (int *)0x0) {
    *(int *)(param_1 + 0x104) = piVar3[1];
    (**(code **)(*piVar3 + 0x10))(param_1,piVar3);
    (*pcRam200a19cc)(piVar3);
    piVar3 = *(int **)(param_1 + 0x104);
  }
  *(undefined4 *)(iVar4 + 0x260) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)(iVar4 + 0x264) = *(undefined4 *)(param_1 + 0x1b8);
  if (iVar5 != 0) {
    FUN_0c13bf3c(iVar5 + 0x1a4);
    ota_mass_data_page_handle(iVar5 + 0x18);
    miwear_pb_msg_prepare_install(param_1 + 0x824);
    if (param_2 != 0) {
      return param_2;
    }
    if (((param_3 == 0) && (-1 < *(char *)(iVar4 + 0x209))) && (*(char *)(param_1 + 0x669) == '\0'))
    {
      uVar2 = *(uint *)(param_1 + 0x88) + *(uint *)(param_1 + 0x98);
      iVar1 = *(int *)(param_1 + 0x8c) +
              *(int *)(param_1 + 0x9c) +
              (uint)CARRY4(*(uint *)(param_1 + 0x88),*(uint *)(param_1 + 0x98));
      iVar5 = *(int *)(param_1 + 0xa4);
      bVar6 = *(uint *)(param_1 + 0xa0) < uVar2;
      if ((int)((iVar5 - iVar1) - (uint)bVar6) < 0 ==
          (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)bVar6))) {
        FUN_0c12f298(param_1,0x2c655c17,iVar1,uVar2,param_4);
        FUN_0c1244dc(iVar4,2);
        return 0x34;
      }
    }
  }
  return 0;
}


