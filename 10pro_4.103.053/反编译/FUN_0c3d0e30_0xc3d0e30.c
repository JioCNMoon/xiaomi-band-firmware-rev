// FUN_0c3d0e30 @ 0xc3d0e30  (thumb)

void FUN_0c3d0e30(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar5;
  int in_stack_00000000;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char cStack_3e;
  undefined1 uStack_3d;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (in_stack_00000000 == 0) {
    FUN_0ca4ef74(3,0x2cc15104);
    return;
  }
  iVar2 = FUN_0c3a09f4();
  if (iVar2 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc154d0,0x599,0x2cc1554c,0x2cc154ec,0x2cd054b0,0x2cc14478);
  }
  puVar7 = &uStack_30;
  puVar6 = &uStack_34;
  uStack_2c = 0x2ccef414;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  cStack_3e = '\0';
  uStack_3d = 0;
  iVar3 = FUN_0c3cf130(param_1,in_stack_00000000,&iStack_3c,&uStack_38,puVar6,puVar7,&uStack_3d,
                       &cStack_3e,&uStack_2c,0);
  if (iVar3 != 0) {
    puVar6 = (undefined4 *)0x0;
    FUN_0c3cee8c(3,0x2cc15484,0x2cc154d0,0x5a6,0);
  }
  iVar1 = iStack_3c;
  if ((iStack_3c == 0) || (*(int *)(in_stack_00000000 + 0x10) == 0)) {
    if ((*(int *)(in_stack_00000000 + 0x14) != 0) &&
       (iVar2 = FUN_0c3a0bd0(param_1,*(int *)(in_stack_00000000 + 0x14),uStack_2c,iVar3), iVar2 == 0
       )) {
      FUN_0c3cee8c(3,0x2cc112d8,0x2cc154d0,0x5b1,puVar6);
    }
    if (*(int *)(in_stack_00000000 + 0x18) != 0) goto LAB_0c3d0eb8;
  }
  else {
    FUN_0c3a0218(&uStack_28,iVar2);
    if (cStack_3e == '\0') {
      FUN_0c3a0170(&uStack_48,iVar2,iVar1,uStack_38,1);
      uVar4 = extraout_r1_00;
    }
    else {
      FUN_0c3a0150(&uStack_48,iVar2,iVar1);
      uVar4 = extraout_r1;
    }
    FUN_0c3a0240(iVar2,uVar4,uStack_28,uStack_24,0x2cbef4a4,puVar7,uStack_48,uStack_44);
    uVar5 = FUN_0c3a0bd0(param_1,*(undefined4 *)(in_stack_00000000 + 0x10),&uStack_28);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      FUN_0c3cee8c(3,0x2cc11118,0x2cc154d0,0x5ae);
      uVar4 = extraout_r1_01;
    }
    FUN_0c3a0250(iVar2,uVar4,uStack_28,uStack_24);
    if (*(int *)(in_stack_00000000 + 0x18) == 0) {
      if (iVar3 != 0) {
        return;
      }
      goto LAB_0c3d0f4e;
    }
LAB_0c3d0eb8:
    iVar2 = FUN_0c3a0bd0(param_1);
    if (iVar2 == 0) {
      FUN_0c3cee8c(3,0x2cc123a8,0x2cc154d0,0x5b5);
    }
  }
  if ((iVar3 != 0) || (iVar1 == 0)) {
    return;
  }
LAB_0c3d0f4e:
  FUN_0ca57f88(iVar1);
  return;
}


