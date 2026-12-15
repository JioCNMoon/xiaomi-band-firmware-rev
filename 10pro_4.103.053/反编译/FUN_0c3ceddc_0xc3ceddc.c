// FUN_0c3ceddc @ 0xc3ceddc  (thumb)

void FUN_0c3ceddc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined8 uVar7;
  undefined4 *in_stack_00000000;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char cStack_46;
  char cStack_45;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)*in_stack_00000000;
  if (iVar5 == 0) {
    FUN_0ca4ef74(3,0x2cc15104);
    return;
  }
  iVar3 = FUN_0c3a09f4();
  if (iVar3 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc153c8,0x562,0x2cc15444,0x2cc153e4,0x2cd054b0,0x2cc14478);
  }
  uStack_34 = 0x2ccef414;
  puVar9 = &uStack_38;
  piVar8 = &iStack_3c;
  iStack_44 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  cStack_46 = '\0';
  cStack_45 = '\0';
  iVar4 = FUN_0c3cf130(param_1,iVar5,&iStack_44,&uStack_40,piVar8,puVar9,&cStack_45,&cStack_46,
                       &uStack_34,1);
  if (iVar4 != 0) {
    piVar8 = (int *)0x1;
    FUN_0c3cee8c(3,0x2cc15484,0x2cc153c8,0x56f,1);
  }
  iVar2 = iStack_44;
  if ((iStack_44 == 0) || (*(int *)(iVar5 + 0x10) == 0)) {
    if ((*(int *)(iVar5 + 0x14) != 0) &&
       (iVar3 = FUN_0c3a0bd0(param_1,*(int *)(iVar5 + 0x14),uStack_34,iVar4), iVar3 == 0)) {
      FUN_0c3cee8c(3,0x2cc112d8,0x2cc153c8,0x57f,piVar8);
    }
    iVar5 = *(int *)(iVar5 + 0x18);
    goto joined_r0x0c3d0c72;
  }
  FUN_0c3a0218(&uStack_30,iVar3);
  cVar1 = cStack_45;
  if (cStack_46 == '\0') {
    FUN_0c3a0170(&uStack_50,iVar3,iVar2,uStack_40,1);
    FUN_0c3a0240(iVar3,extraout_r1_00,uStack_30,uStack_2c,0x2cbef4a4,puVar9,uStack_50,uStack_4c);
    if (cVar1 != '\0') {
      FUN_0c3a0170(&uStack_50,iVar3,iStack_3c,uStack_38,1);
      uVar6 = extraout_r1_01;
      goto LAB_0c3d0d9e;
    }
  }
  else {
    FUN_0c3a0150(&uStack_50,iVar3,iVar2);
    FUN_0c3a0240(iVar3,extraout_r1,uStack_30,uStack_2c,0x2cbef4a4,puVar9,uStack_50,uStack_4c);
    if (cVar1 != '\0') {
      FUN_0c3a0150(&uStack_50,iVar3,iStack_3c);
      uVar6 = extraout_r1_03;
LAB_0c3d0d9e:
      FUN_0c3a0240(iVar3,uVar6,uStack_30,uStack_2c,0x2ccaa77c,puVar9,uStack_50,uStack_4c);
    }
  }
  uVar7 = FUN_0c3a0bd0(param_1,*(undefined4 *)(iVar5 + 0x10),&uStack_30);
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    FUN_0c3cee8c(3,0x2cc11118,0x2cc153c8,0x57c);
    uVar6 = extraout_r1_02;
  }
  FUN_0c3a0250(iVar3,uVar6,uStack_30,uStack_2c);
  iVar5 = *(int *)(iVar5 + 0x18);
joined_r0x0c3d0c72:
  if ((iVar5 != 0) && (iVar5 = FUN_0c3a0bd0(param_1), iVar5 == 0)) {
    FUN_0c3cee8c(3,0x2cc123a8,0x2cc153c8,0x583);
  }
  if (iVar4 == 0) {
    if ((cStack_46 != '\0') && (iStack_3c != 0)) {
      FUN_0ca57f88();
    }
    if (iVar2 != 0) {
      FUN_0ca57f88(iVar2);
    }
  }
  return;
}


