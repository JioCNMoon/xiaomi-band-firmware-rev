// FUN_0c147724 @ 0xc147724  (thumb)

void FUN_0c147724(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int aiStack_e4 [19];
  undefined1 auStack_98 [28];
  undefined4 uStack_7c;
  undefined1 auStack_78 [2];
  ushort uStack_76;
  
  if (param_2[7] == 0) {
    uVar2 = 0x5c;
    uVar3 = 0x2cbdae3c;
LAB_0c1477d0:
    FUN_0c175ce8(2,0x2cbdad48,uVar2,0x2cd813e4,uVar3);
    return;
  }
  if (*(byte *)(param_2 + 0x13) < 3) {
    return;
  }
  if (param_2[0xc] < 1) {
    return;
  }
  if (param_2[0xd] < 1) {
    return;
  }
  FUN_0c17a1e8(auStack_98,param_2,0x70);
  iVar1 = FUN_0c14b360(uStack_7c,auStack_78);
  if (iVar1 != 1) {
    uVar2 = 0x6c;
    uVar3 = 0x2cbdae54;
    goto LAB_0c1477d0;
  }
  if (-1 < (int)((uint)uStack_76 << 0x19)) {
    iVar1 = FUN_0c145a9c(param_1,param_3,5);
    FUN_0c17a1e8(*(undefined4 *)(iVar1 + 0x70),auStack_98,0x70);
    FUN_0c147584(iVar1 + 0x18,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,param_2[0xb]
                 ,(short)param_2[0xc],(short)param_2[0xd],param_2 + 0x10);
    FUN_0c172df8(iVar1 + 0x18,*param_3,param_3[1]);
    FUN_0c145d80(param_1,iVar1);
    return;
  }
  iVar1 = FUN_0c14b394(aiStack_e4,uStack_7c,0);
  if (iVar1 != 1) {
    FUN_0c175ce8(3,0x2cbdad48,0x82,0x2cd813e4,0x2cbdae24);
    return;
  }
  if ((aiStack_e4[0] == 0) || (*(int *)(aiStack_e4[0] + 0x10) == 0)) goto LAB_0c147874;
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = *param_2;
  iStack_114 = *param_3;
  iStack_110 = param_3[1];
  iStack_10c = param_3[2];
  iStack_108 = param_3[3];
  uStack_104 = *(undefined4 *)(iVar1 + 0x1c);
  uStack_100 = *(undefined4 *)(iVar1 + 0x20);
  uStack_fc = *(undefined4 *)(iVar1 + 0x24);
  uStack_f8 = *(undefined4 *)(iVar1 + 0x28);
  if (*(int *)(param_1 + 0x68) == 0) {
    piVar6 = &iStack_f4;
    iStack_f4 = *(int *)(param_1 + 4);
    uStack_f0 = *(undefined4 *)(param_1 + 8);
    uStack_ec = *(undefined4 *)(param_1 + 0xc);
    uStack_e8 = *(undefined4 *)(param_1 + 0x10);
    iVar1 = FUN_0c172e1c(piVar6,piVar6,&iStack_114);
    if (iVar1 == 0) goto LAB_0c147874;
    FUN_0c147584(&iStack_114,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,param_2[0xb],
                 (short)param_2[0xc],(short)param_2[0xd],param_2 + 0x10);
    FUN_0c172df8(&iStack_114,*param_3,param_3[1]);
    FUN_0c147584(piVar6,(param_3[2] - *param_3) + 1,(param_3[3] - param_3[1]) + 1,param_2[0xb],
                 (short)param_2[0xc],(short)param_2[0xd],param_2 + 0x10);
    FUN_0c172df8(piVar6,*param_3,param_3[1]);
    iVar1 = FUN_0c172e1c(piVar6,piVar6,&uStack_104);
    if (iVar1 == 0) goto LAB_0c147874;
  }
  else {
    iVar1 = FUN_0c172e1c(&iStack_114,&iStack_114,&uStack_104);
    if (iVar1 == 0) goto LAB_0c147874;
    FUN_0c172df8(&iStack_114,-iVar5,-iVar4);
    *(int *)(param_1 + 0x18) = iStack_114;
    *(int *)(param_1 + 0x1c) = iStack_110;
    *(int *)(param_1 + 0x20) = iStack_10c;
    *(int *)(param_1 + 0x24) = iStack_108;
    piVar6 = &iStack_114;
  }
  (**(code **)(aiStack_e4[0] + 0x10))(param_1,aiStack_e4,&iStack_114,auStack_98,piVar6);
LAB_0c147874:
  FUN_0c14b4bc(aiStack_e4);
  return;
}


